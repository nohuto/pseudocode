/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180460B50
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  HRESULT CurrentApartmentId; // ebx
  IImmersiveWindowMessageNotificationInternal **parrayT; // rsi
  unsigned __int64 celem; // rdx
  _DWORD *v9; // rcx
  IImmersiveWindowMessageNotificationInternal **v10; // rsi
  IImmersiveWindowMessageNotificationInternal **v11; // r8
  unsigned int v12; // edi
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
    parrayT = this->_eventSinks._spaSinks._parrayT;
    if ( parrayT )
    {
      celem = this->_eventSinks._spaSinks._celem;
      v9 = (_DWORD *)(32LL * (_QWORD)parrayT + celem - 32);
      while ( *v9 != dwCookie )
      {
        v9 -= 8;
        parrayT = (IImmersiveWindowMessageNotificationInternal **)((char *)parrayT - 1);
        if ( !parrayT )
          goto LABEL_21;
      }
      UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(32LL * (_QWORD)parrayT + celem - 8));
      v10 = (IImmersiveWindowMessageNotificationInternal **)((char *)parrayT - 1);
      v11 = this->_eventSinks._spaSinks._parrayT;
      if ( v10 < v11 )
      {
        if ( v10 != (IImmersiveWindowMessageNotificationInternal **)((char *)v11 - 1) )
          memmove(
            (void *)(this->_eventSinks._spaSinks._celem + 32LL * (_QWORD)v10),
            (const void *)(this->_eventSinks._spaSinks._celem + 32LL * (_QWORD)v10 + 32),
            32 * ((char *)v11 - (char *)v10) - 32);
        --this->_eventSinks._spaSinks._parrayT;
      }
    }
  }
LABEL_21:
  v12 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))this->GetSite)(this, dwCookie);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v12;
}
