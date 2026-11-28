/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1802382F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        IEnterpriseChromeManager *enterpriseChromeManager)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  HRESULT CurrentApartmentId; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> pdwAptId; // [rsp+60h] [rbp+8h] BYREF

  v4 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (EnterpriseChromeServiceProvider *)88);
  v5 = (__int64)&this->_rgPublish._celem + 4;
  if ( this == (EnterpriseChromeServiceProvider *)88 )
    v5 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v5) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&pdwAptId);
  if ( CurrentApartmentId >= 0 && LODWORD(pdwAptId.ptr_) != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_10:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( (IEnterpriseChromeManager *)this->_rgPublish._celemCapacity != enterpriseChromeManager )
  {
    if ( enterpriseChromeManager )
      enterpriseChromeManager->AddRef(enterpriseChromeManager);
    pdwAptId.ptr_ = (ITaskService *)this->_rgPublish._celemCapacity;
    this->_rgPublish._celemCapacity = (unsigned __int64)enterpriseChromeManager;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pdwAptId);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return 0LL;
}
