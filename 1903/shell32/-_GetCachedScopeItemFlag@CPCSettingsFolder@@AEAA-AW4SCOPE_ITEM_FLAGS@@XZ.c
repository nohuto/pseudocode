/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024B3D4
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180248E20 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18024A2D0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18024ADE8 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _Init_thread_footer @ 0x180105DD0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180105E38 (_Init_thread_header.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024BE18 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_1806809BC;
  if ( !dword_1806809BC )
  {
    LODWORD(v5) = 0;
    dword_1806809BC = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_1806809BC;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_1806809BC = v1;
    }
  }
  v3 = dword_1806809C0;
  if ( v1 == 1 )
  {
    if ( dword_180681880 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_180681880);
      if ( dword_180681880 == -1 )
      {
        stru_180681888.Ptr = 0LL;
        Init_thread_footer(&dword_180681880);
      }
    }
    AcquireSRWLockShared(&stru_180681888);
    if ( GetTickCount() - dword_1806809B8 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_180681888);
      AcquireSRWLockExclusive(&stru_180681888);
      if ( GetTickCount() - dword_1806809B8 > 0xEA60 )
      {
        dword_1806809C0 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1806809B8 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_180681888);
      AcquireSRWLockShared(&stru_180681888);
    }
    v3 = dword_1806809C0;
    ReleaseSRWLockShared(&stru_180681888);
  }
  return v3;
}
