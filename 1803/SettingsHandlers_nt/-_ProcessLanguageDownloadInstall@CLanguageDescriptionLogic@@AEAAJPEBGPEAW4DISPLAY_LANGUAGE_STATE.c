/*
 * XREFs of ?_ProcessLanguageDownloadInstall@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEA_N@Z @ 0x1800547B4
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_ProcessLanguageDownloadInstall(
        CLanguageDescriptionLogic *this,
        const WCHAR *a2,
        enum DISPLAY_LANGUAGE_STATE *a3,
        bool *a4)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  char v12; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 64, &v12);
  v8 = *((_QWORD *)this + 5);
  v9 = 0LL;
  if ( v8 )
  {
    while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)this + 4) + 8 * v9), -1, a2, -1, 1) != 2 )
    {
      if ( ++v9 >= v8 )
        goto LABEL_8;
    }
    v10 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v9) + 24LL);
    if ( v10 == 2 )
      *a4 = 1;
    else
      *(_DWORD *)a3 = v10;
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v12);
  return 0LL;
}
