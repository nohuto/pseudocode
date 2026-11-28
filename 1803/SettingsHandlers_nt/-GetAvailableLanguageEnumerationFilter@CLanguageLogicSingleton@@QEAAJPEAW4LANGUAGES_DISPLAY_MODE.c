/*
 * XREFs of ?GetAvailableLanguageEnumerationFilter@CLanguageLogicSingleton@@QEAAJPEAW4LANGUAGES_DISPLAY_MODE@@PEAPEAG1PEAPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAPEAVCSettingBase@56@@Z @ 0x18004EBF8
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall CLanguageLogicSingleton::GetAvailableLanguageEnumerationFilter(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v10; // r10
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  char v16; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 384, &v16);
  *a5 = *(_QWORD *)(a1 + 272);
  v10 = *(_QWORD *)(a1 + 280);
  v11 = a6;
  *(_QWORD *)(a1 + 280) = 0LL;
  *v11 = v10;
  *a2 = *(_DWORD *)(a1 + 336);
  v12 = *(_QWORD *)(a1 + 288);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *a3 = v12;
  v13 = *(_QWORD *)(a1 + 312);
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *a4 = v13;
  v14 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(a1 + 272) = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 264));
  LODWORD(a2) = v14 == 0 ? 0x80004005 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v16);
  return (unsigned int)a2;
}
