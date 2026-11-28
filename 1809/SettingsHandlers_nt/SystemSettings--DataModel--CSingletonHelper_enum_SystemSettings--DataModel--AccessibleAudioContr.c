/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___ @ 0x18001E0C0
 * Callers:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001E948 (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x18001F160 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18001FDA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18001FE78 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataM.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___(
        __int64 a1,
        unsigned int **a2)
{
  unsigned int **v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rbx
  const char *v5; // r9
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h]
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  pv = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_GetAndLockNextNotificationCallback(
                             v3,
                             &pv,
                             &v8) )
      break;
    try
    {
      v6 = v8;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v5);
      v3 = a1;
      v2 = a2;
      v4 = v11;
      v6 = v8;
    }
    if ( v4 == v13 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v4 + 1) < 0 )
        break;
      v4 = v11;
    }
    v11 = ++v4;
    v7 = (char *)pv + 8 * v4 - 8;
    if ( v7 )
      *v7 = v6;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
