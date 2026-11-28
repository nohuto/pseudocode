/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E6090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7A4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E6954 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rbp
  SystemSettings::DataModel::CSettingBase *v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // r8d
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+60h] [rbp+18h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 1, 1) )
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
    v7 = (RTL_SRWLOCK *)(a1 + 80);
    v2 = *(_QWORD *)(a1 + 40);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 216),
                0LL) >= 0 )
    {
      AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
      v6 = (RTL_SRWLOCK *)(a1 + 80);
      v4 = *(_QWORD *)(a1 + 40);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
      if ( v2 != v4 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v5);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  }
}
