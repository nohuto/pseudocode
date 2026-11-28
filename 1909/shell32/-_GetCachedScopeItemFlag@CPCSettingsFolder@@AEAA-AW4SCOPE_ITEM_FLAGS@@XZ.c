/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024AA44
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180248420 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802498F0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18024A458 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _Init_thread_footer @ 0x180106240 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801062A8 (_Init_thread_header.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024B488 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_18068097C;
  if ( !dword_18068097C )
  {
    LODWORD(v5) = 0;
    dword_18068097C = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_18068097C;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_18068097C = v1;
    }
  }
  v3 = dword_180680980;
  if ( v1 == 1 )
  {
    if ( dword_180681830 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_180681830);
      if ( dword_180681830 == -1 )
      {
        stru_180681838.Ptr = 0LL;
        Init_thread_footer(&dword_180681830);
      }
    }
    AcquireSRWLockShared(&stru_180681838);
    if ( GetTickCount() - dword_180680978 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_180681838);
      AcquireSRWLockExclusive(&stru_180681838);
      if ( GetTickCount() - dword_180680978 > 0xEA60 )
      {
        dword_180680980 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_180680978 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_180681838);
      AcquireSRWLockShared(&stru_180681838);
    }
    v3 = dword_180680980;
    ReleaseSRWLockShared(&stru_180681838);
  }
  return v3;
}
