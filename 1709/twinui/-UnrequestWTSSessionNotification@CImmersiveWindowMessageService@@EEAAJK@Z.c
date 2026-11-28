/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180460CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  HRESULT CurrentApartmentId; // ebx
  unsigned __int64 SpinCount; // rcx
  _DWORD *v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // edi
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+60h] [rbp+8h] BYREF

  v4 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v5 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageService::IUnknown::__vftable
     + 4;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v5 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v5) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v4 + 40) )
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
  if ( this->marshaller_.ptr_ )
  {
    SpinCount = this->_cs.SpinCount;
    if ( SpinCount )
    {
      v8 = (char *)this->_cs.LockSemaphore + 4 * SpinCount - 4;
      while ( *v8 != dwCookie )
      {
        --v8;
        if ( !--SpinCount )
          goto LABEL_21;
      }
      v9 = SpinCount - 1;
      v10 = this->_cs.SpinCount;
      if ( SpinCount - 1 < v10 )
      {
        if ( v9 != v10 - 1 )
          memmove(
            (char *)this->_cs.LockSemaphore + 4 * v9,
            (char *)this->_cs.LockSemaphore + 4 * v9 + 4,
            4 * (v10 - v9) - 4);
        --this->_cs.SpinCount;
      }
    }
LABEL_21:
    if ( !this->_cs.SpinCount )
      WTSUnRegisterSessionNotification((HWND)this->marshaller_.ptr_);
  }
  v11 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))this->GetSite)(this, dwCookie);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v11;
}
