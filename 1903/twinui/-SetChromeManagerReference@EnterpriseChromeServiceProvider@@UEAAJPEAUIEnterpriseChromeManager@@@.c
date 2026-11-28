/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1801FB550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        IImmersiveWindowManager *enterpriseChromeManager)
{
  unsigned __int64 v4; // rdi
  HRESULT CurrentApartmentId; // ebx
  IImmersiveWindowManager *celemCapacity; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> pdwAptId; // [rsp+60h] [rbp+8h] BYREF

  v4 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (EnterpriseChromeServiceProvider *)88);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&pdwAptId);
  if ( CurrentApartmentId >= 0 && LODWORD(pdwAptId.ptr_) != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  celemCapacity = (IImmersiveWindowManager *)this->_rgPublish._celemCapacity;
  if ( celemCapacity != enterpriseChromeManager )
  {
    if ( enterpriseChromeManager )
    {
      enterpriseChromeManager->AddRef(enterpriseChromeManager);
      celemCapacity = (IImmersiveWindowManager *)this->_rgPublish._celemCapacity;
    }
    pdwAptId.ptr_ = celemCapacity;
    this->_rgPublish._celemCapacity = (unsigned __int64)enterpriseChromeManager;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pdwAptId);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return 0LL;
}
