/*
 * XREFs of ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180107DF0
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180108080 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x1800286FC (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1801073A8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?_GetTimeZoneIndexByDisplayName@CTimeZoneLogicSingleton@@AEAA_KPEBG@Z @ 0x1801094A4 (-_GetTimeZoneIndexByDisplayName@CTimeZoneLogicSingleton@@AEAA_KPEBG@Z.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x18010A108 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18010A490 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  CTimeZoneLogicSingleton *v4; // rcx
  int v5; // ebx
  unsigned __int64 TimeZoneIndexByDisplayName; // rax
  CTimeZoneLogicSingleton *v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  EnterCriticalSection(&stru_180466208);
  v9 = &stru_180466208;
  v5 = CTimeZoneLogicSingleton::Initialize(v3);
  if ( v5 >= 0 )
  {
    TimeZoneIndexByDisplayName = CTimeZoneLogicSingleton::_GetTimeZoneIndexByDisplayName(v4, a2);
    v5 = CTimeZoneLogicSingleton::_SetTimeZone(
           xmmword_1804661E0,
           (const unsigned __int16 *)(*((_QWORD *)xmmword_1804661E0 + TimeZoneIndexByDisplayName) + 256LL),
           word_1804660D8);
    if ( v5 >= 0 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone(v7);
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&g_TimeZoneLogicSingleton);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return (unsigned int)v5;
}
