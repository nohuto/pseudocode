/*
 * XREFs of ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029B00
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005A6F0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180021CD0 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800F123C (IsWTSRegisterSessionNotificationPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  HRESULT CurrentApartmentId; // edi
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  int v10; // eax
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *v11; // r8
  HRESULT Error; // esi
  unsigned int v13; // ebx
  CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration> > *p_LockSemaphore; // r14
  unsigned __int64 celem; // rdx
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *v16; // rdx
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+70h] [rbp+8h] BYREF

  v6 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v7 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageService::IUnknown::__vftable
     + 4;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v7 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v7) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( IsWTSRegisterSessionNotificationPresent() )
  {
    if ( this->_cs.SpinCount
      || WTSRegisterSessionNotification((HWND)this->marshaller_.ptr_, 0)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SetSite = this->SetSite;
      v10 = (char *)SetSite == (char *)CImmersiveWindowMessageService::Register
          ? CImmersiveWindowMessageService::Register(this, 0x2B1u, pNotification, pdwCookie)
          : ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
              this,
              689LL,
              pNotification,
              pdwCookie);
      Error = v10;
      if ( v10 >= 0 )
      {
        v13 = *pdwCookie;
        p_LockSemaphore = (CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration> > *)&this->_cs.LockSemaphore;
        Error = 0;
        celem = p_LockSemaphore->_celem;
        if ( celem != p_LockSemaphore->_celemCapacity
          || (Error = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                        p_LockSemaphore,
                        celem + 1,
                        v11),
              Error >= 0) )
        {
          v16 = &p_LockSemaphore->_parray[p_LockSemaphore->_celem++];
          if ( v16 )
            v16->_dwCookie = v13;
        }
      }
    }
  }
  else
  {
    Error = 0;
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)Error;
}
