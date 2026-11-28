/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18005BB70
 * Callers:
 *     EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___ @ 0x18005BA34 (EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18005CA00 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18008C3F4 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180090A30 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x1800C84F0 (SHGetFolderTypeDescription.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800E17A4 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E198C (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801D3904 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x1801E4AF0 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x1801E5F10 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x1801E65BC (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801E7164 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x1801E7A60 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18021AC84 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x18024AF98 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180283FE8 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x180308A30 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039DD9C (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x180462678 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x1804ECF08 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1804ED168 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18005B428 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005BDF8 (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18005BF84 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18005C03C (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  struct IFolderTypeDescription *v6; // rsi
  CByteHashTable *v7; // rdi
  signed int FolderTypeDescription; // ebx
  unsigned int v9; // eax
  unsigned __int64 i; // r8
  int v11; // edx
  unsigned int v12; // eax
  __int64 *j; // rdx
  BOOL v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  const struct _GUID *v17; // rdx
  struct IFolderTypeDescription *v18; // rcx
  unsigned __int8 *v20; // [rsp+30h] [rbp-30h]
  struct _GUID v21; // [rsp+40h] [rbp-20h] BYREF
  struct IFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  Src = 0LL;
  v6 = 0LL;
  v7 = g_pftdCache;
  v21 = *a1;
  if ( g_pftdCache )
  {
    FolderTypeDescription = *((_QWORD *)g_pftdCache + 2) == 0LL ? 0x80004005 : 0;
    if ( *((_QWORD *)g_pftdCache + 2) )
    {
      if ( *(_QWORD *)g_pftdCache )
      {
        v12 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
                &v21,
                16LL,
                *((unsigned int *)g_pftdCache + 3));
      }
      else
      {
        v9 = 314159269;
        for ( i = 0LL; i < 0x10; ++i )
        {
          v11 = *((unsigned __int8 *)&v21.Data1 + i);
          v9 ^= (v9 >> 2) + 2080 * v9 + v11;
        }
        v12 = (v9 & 0x7FFFFFFF) % *((_DWORD *)g_pftdCache + 3);
      }
      for ( j = *(__int64 **)(*((_QWORD *)v7 + 2) + 8LL * v12); j; j = (__int64 *)*j )
      {
        v14 = *((_DWORD *)j + 2) == 16;
        if ( *((_DWORD *)j + 2) == 16 )
        {
          v15 = *((unsigned int *)v7 + 8);
          v16 = *(_QWORD *)&v21.Data1 - *(__int64 *)((char *)j + v15);
          if ( *(_QWORD *)&v21.Data1 == *(__int64 *)((char *)j + v15) )
            v16 = *(_QWORD *)v21.Data4 - *(__int64 *)((char *)j + v15 + 8);
          if ( !v16 )
            break;
          v14 = 0;
        }
        if ( v14 )
          break;
      }
      FolderTypeDescription = j == 0LL ? 0x8002802B : 0;
      if ( j )
      {
        FolderTypeDescription = *((_DWORD *)v7 + 6) != 8 ? 0x8002802B : 0;
        if ( *((_DWORD *)v7 + 6) == 8 )
        {
          *(_QWORD *)&v21.Data1 = *(__int64 *)((char *)j + *((unsigned int *)v7 + 7));
          v6 = *(struct IFolderTypeDescription **)&v21.Data1;
        }
      }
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
    goto LABEL_31;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v21 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v21, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v17, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    (int *)0x10,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v20,
                                    0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)Src + 8LL))(Src);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
  }
  if ( FolderTypeDescription >= 0 )
LABEL_31:
    FolderTypeDescription = (**(__int64 (__fastcall ***)(struct IFolderTypeDescription *, const struct _GUID *, void **))Src)(
                              Src,
                              a2,
                              a3);
  v18 = Src;
  Src = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)FolderTypeDescription;
}
