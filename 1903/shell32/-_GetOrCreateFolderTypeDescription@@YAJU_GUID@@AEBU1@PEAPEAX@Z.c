/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004C1C8
 * Callers:
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18002BC0C (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004AF5C (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___ @ 0x18004C08C (EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___.c)
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180071780 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     SHGetFolderTypeDescription @ 0x1800AAF00 (SHGetFolderTypeDescription.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800DB900 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E8DA0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801D74DC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x1801E82A0 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x1801E9810 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x1801E9F4C (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801EAAF4 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x1801EB4E0 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18021FC68 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180251590 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18028B18C (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x18030ED90 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039C3EC (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x180464694 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x1804EDF98 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1804EE1B8 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18004BDA0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004C42C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18004C5A4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18004C638 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  struct IFolderTypeDescription *v6; // rsi
  CByteHashTable *v7; // rdi
  unsigned int v8; // eax
  unsigned __int64 i; // r8
  int v10; // edx
  unsigned int v11; // eax
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int FolderTypeDescription; // ebx
  const struct _GUID *v16; // rdx
  struct IFolderTypeDescription *v17; // rcx
  unsigned __int8 *v19; // [rsp+30h] [rbp-30h]
  struct _GUID v20; // [rsp+40h] [rbp-20h] BYREF
  struct IFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  Src = 0LL;
  v6 = 0LL;
  v7 = g_pftdCache;
  v20 = *a1;
  if ( g_pftdCache && *((_QWORD *)g_pftdCache + 2) )
  {
    if ( *(_QWORD *)g_pftdCache )
    {
      v11 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
              &v20,
              16LL,
              *((unsigned int *)g_pftdCache + 3));
    }
    else
    {
      v8 = 314159269;
      for ( i = 0LL; i < 0x10; ++i )
      {
        v10 = *((unsigned __int8 *)&v20.Data1 + i);
        v8 ^= (v8 >> 2) + 2080 * v8 + v10;
      }
      v11 = (v8 & 0x7FFFFFFF) % *((_DWORD *)g_pftdCache + 3);
    }
    v12 = *(__int64 **)(*((_QWORD *)v7 + 2) + 8LL * v11);
    if ( !v12 )
      goto LABEL_33;
    v13 = *((unsigned int *)v7 + 8);
    do
    {
      if ( *((_DWORD *)v12 + 2) == 16 )
      {
        v14 = *(_QWORD *)&v20.Data1 - *(__int64 *)((char *)v12 + v13);
        if ( *(_QWORD *)&v20.Data1 == *(__int64 *)((char *)v12 + v13) )
          v14 = *(_QWORD *)v20.Data4 - *(__int64 *)((char *)v12 + v13 + 8);
        if ( !v14 )
          break;
      }
      v12 = (__int64 *)*v12;
    }
    while ( v12 );
    if ( v12 && *((_DWORD *)v7 + 6) == 8 )
    {
      FolderTypeDescription = 0;
      *(_QWORD *)&v20.Data1 = *(__int64 *)((char *)v12 + *((unsigned int *)v7 + 7));
      v6 = *(struct IFolderTypeDescription **)&v20.Data1;
    }
    else
    {
LABEL_33:
      FolderTypeDescription = -2147319765;
    }
  }
  else
  {
    FolderTypeDescription = -2147467259;
  }
  if ( FolderTypeDescription >= 0 )
  {
    Src = v6;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_29;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v20 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v20, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v16, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    (int *)0x10,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v19,
                                    0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)Src + 8LL))(Src);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
  }
  if ( FolderTypeDescription >= 0 )
LABEL_29:
    FolderTypeDescription = (**(__int64 (__fastcall ***)(struct IFolderTypeDescription *, const struct _GUID *, void **))Src)(
                              Src,
                              a2,
                              a3);
  v17 = Src;
  Src = 0LL;
  if ( v17 )
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)FolderTypeDescription;
}
