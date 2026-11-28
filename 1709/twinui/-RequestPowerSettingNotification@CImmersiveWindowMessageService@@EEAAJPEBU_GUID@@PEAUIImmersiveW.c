/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029880
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005A6F0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005B090 (-SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180022548 (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        const _GUID *pPowerSettingGuid,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  HRESULT CurrentApartmentId; // ebx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  int v12; // eax
  unsigned int v13; // ebp
  HPOWERNOTIFY v14; // rax
  CImmersiveWindowMessageService::PowerSettingRegistration *v15; // r8
  CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration> > *p_celem; // rdi
  unsigned __int64 celem; // rdx
  __m256i *v18; // rax
  __m256i v20; // [rsp+48h] [rbp-50h] OVERLAPPED
  void *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+A0h] [rbp+8h] BYREF

  v8 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v9 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageService::IUnknown::__vftable
     + 4;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v9 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v9) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  SetSite = this->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v12 = CImmersiveWindowMessageService::Register(this, 0x218u, pNotification, pdwCookie);
  else
    v12 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
            this,
            536LL,
            pNotification,
            pdwCookie);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = RegisterPowerSettingNotification(this->marshaller_.ptr_, pPowerSettingGuid, 0);
    if ( v14 )
    {
      v20.m256i_i32[0] = *pdwCookie;
      *(_GUID *)((char *)v20.m256i_i64 + 4) = *pPowerSettingGuid;
      v20.m256i_i64[3] = (__int64)v14;
      p_celem = (CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration> > *)&this->_eventSinks._spaSinks._celem;
      celem = p_celem->_celem;
      if ( celem != p_celem->_celemCapacity
        || CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
             p_celem,
             celem + 1,
             v15) >= 0 )
      {
        v18 = (__m256i *)&p_celem->_parray[p_celem->_celem++];
        if ( v18 )
          *v18 = v20;
      }
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return v13;
}
