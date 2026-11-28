/*
 * XREFs of ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801CABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B6164 (-GetInitResult@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C8DD4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSystemRadioChange(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v3; // rbp
  int InitResult; // edi
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  int *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1 - 168;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::GetInitResult(a1 - 168);
  if ( InitResult >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
    v13 = (int *)(a1 + 40);
    *(_DWORD *)(a1 + 80) = a2;
    *(_DWORD *)(a1 + 84) = a3;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v13);
    v11 = 0;
    v12 = 0;
    v13 = &v9;
    v9 = 3;
    v10 = 0LL;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___(
      v3,
      (_OWORD **)&v13);
  }
  return (unsigned int)InitResult;
}
