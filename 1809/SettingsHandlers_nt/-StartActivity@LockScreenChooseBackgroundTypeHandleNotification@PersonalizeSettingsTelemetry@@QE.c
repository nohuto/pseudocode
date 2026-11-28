/*
 * XREFs of ?StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18018CD20
 * Callers:
 *     ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18018BF80 (-HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4Slides.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180100A34 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180101194 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18017B8BC (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 *     ?zInternalStart@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18018DED0 (-zInternalStart@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StartActivity(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *this,
        int a2)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rsi
  DWORD CurrentThreadId; // eax
  UINT32 cData; // edx
  __int64 v8; // r8
  const GUID *v9; // rcx
  DWORD v10; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = (const struct _TlgProvider_t *)wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                        v4,
                                        (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = 0;
    cData = 4;
    v18 = 0;
    v10 = CurrentThreadId;
    v13 = &v10;
    v16 = &v11;
    v14 = 4;
    v11 = a2;
    v17 = 4;
    v8 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v8 + 4) || _TlgGuidIsZero((const struct _GUID *)(v8 + 24)) )
      v9 = 0LL;
    TlgWrite(v5, &unk_18034255A, (LPCGUID)(v8 + 8), v9, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *)((char *)this + 8));
}
