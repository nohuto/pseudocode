/*
 * XREFs of ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802280E8
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180106F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C3E4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800953A8 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CLanguagesHubData::GetBcp47Tag(_RTL_CRITICAL_SECTION *this, int a2, unsigned __int16 *a3)
{
  __int64 v3; // rbx
  size_t *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this, &v11);
  v6 = (size_t *)(&this[1].DebugInfo->Type + 16 * v3);
  if ( v6[3] >= 8 )
    v6 = (size_t *)*v6;
  v7 = StringCchCopyW(a3, 0x80uLL, v6);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v11);
  return v8;
}
