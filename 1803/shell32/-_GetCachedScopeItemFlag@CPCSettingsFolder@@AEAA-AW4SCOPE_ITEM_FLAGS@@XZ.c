/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1801FCAC0
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801FA800 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801FBB40 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x1801FC50C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1801FD498 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_1805FE400;
  if ( !dword_1805FE400 )
  {
    LODWORD(v5) = 0;
    dword_1805FE400 = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_1805FE400;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_1805FE400 = v1;
    }
  }
  v3 = dword_1805FE404;
  if ( v1 == 1 )
  {
    if ( dword_1805FF6F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1805FF6F0);
      if ( dword_1805FF6F0 == -1 )
      {
        stru_1805FF6F8.Ptr = 0LL;
        Init_thread_footer(&dword_1805FF6F0);
      }
    }
    AcquireSRWLockShared(&stru_1805FF6F8);
    if ( GetTickCount() - dword_1805FE3FC > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1805FF6F8);
      AcquireSRWLockExclusive(&stru_1805FF6F8);
      if ( GetTickCount() - dword_1805FE3FC > 0xEA60 )
      {
        dword_1805FE404 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1805FE3FC = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1805FF6F8);
      AcquireSRWLockShared(&stru_1805FF6F8);
    }
    v3 = dword_1805FE404;
    ReleaseSRWLockShared(&stru_1805FF6F8);
  }
  return v3;
}
