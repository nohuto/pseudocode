/*
 * XREFs of ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x180248C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180095974 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802458AC (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::HandleNotification(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  char *v2; // rsi
  HANDLE Thread; // rbp

  if ( !_InterlockedExchange((volatile __int32 *)this + 27, 2) )
  {
    v2 = (char *)this - 168;
    Thread = CreateThread(
               0LL,
               0LL,
               (LPTHREAD_START_ROUTINE)lambda_feaeff520a6c958086ace172d11fd6ff_::_lambda_invoker_cdecl_,
               (char *)this - 168,
               0,
               0LL);
    if ( Thread != *((HANDLE *)this + 15) )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 112);
      *((_QWORD *)this + 15) = Thread;
    }
    if ( !*((_QWORD *)this + 15) )
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        (__int64)v2,
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 11));
  }
}
