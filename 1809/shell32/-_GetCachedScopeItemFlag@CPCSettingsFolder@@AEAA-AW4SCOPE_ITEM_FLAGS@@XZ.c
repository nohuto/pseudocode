/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180244DF4
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180242820 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180243D10 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180244808 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _Init_thread_footer @ 0x18010DF78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010DFE8 (_Init_thread_header.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024584C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_18067D494;
  if ( !dword_18067D494 )
  {
    LODWORD(v5) = 0;
    dword_18067D494 = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_18067D494;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_18067D494 = v1;
    }
  }
  v3 = dword_18067D490;
  if ( v1 == 1 )
  {
    if ( dword_18067E978 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_18067E978);
      if ( dword_18067E978 == -1 )
      {
        stru_18067E980.Ptr = 0LL;
        Init_thread_footer(&dword_18067E978);
      }
    }
    AcquireSRWLockShared(&stru_18067E980);
    if ( GetTickCount() - dword_18067D48C > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_18067E980);
      AcquireSRWLockExclusive(&stru_18067E980);
      if ( GetTickCount() - dword_18067D48C > 0xEA60 )
      {
        dword_18067D490 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_18067D48C = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_18067E980);
      AcquireSRWLockShared(&stru_18067E980);
    }
    v3 = dword_18067D490;
    ReleaseSRWLockShared(&stru_18067E980);
  }
  return v3;
}
