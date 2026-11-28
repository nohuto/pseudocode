/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1801179FC
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180116D24 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     ILFindLastID @ 0x18005A780 (ILFindLastID.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005AFE8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005B04C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005B0A4 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFree @ 0x18005D9A0 (ILFree.c)
 *     GetPinSourceForPinnedItem @ 0x18005F7C4 (GetPinSourceForPinnedItem.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_SetItem @ 0x180092ED0 (DSA_SetItem.c)
 *     DSA_DeleteItem @ 0x1800937D0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x180115410 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1801167AC (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180117E50 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x1801181F0 (-_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z.c)
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BD800 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRemoveLocalizedName @ 0x18020A060 (SHRemoveLocalizedName.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x1802E9C70 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180451054 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x180451484 (SetPinSourceForPinnedItem.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804521D4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180452270 (_CacheAppIDInIDList.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180452980 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *a1,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  struct _ITEMIDLIST_RELATIVE **v6; // r15
  int v11; // ebx
  CPinList *v12; // rcx
  const ITEMIDLIST **PidlOrAppID; // rdi
  __int64 v14; // rcx
  CPinList *v15; // rcx
  int Tombstone; // eax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int v19; // edi
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r14d
  struct _DSA *v23; // rcx
  int v24; // eax
  PVOID ItemPtr; // rbx
  PVOID v26; // rax
  __int64 v27; // r8
  int v28; // eax
  CPinList *v29; // rcx
  __int64 v30; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // r14
  const struct _ITEMIDLIST_RELATIVE *v33; // r15
  struct _ITEMIDLIST_RELATIVE *v34; // rbx
  int v35; // edx
  struct _ITEMIDLIST_RELATIVE **v36; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v6 = a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID(a1, a3, 1, i);
  if ( PidlOrAppID )
  {
    v11 = 0;
    if ( !a6 || (v6 = 0LL, v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)*PidlOrAppID, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v12, a2, (const struct _ITEMIDLIST_ABSOLUTE *)*PidlOrAppID, pszPath);
        if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v14) && (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v15, a2, pszPath, (struct PINENTRY *)PidlOrAppID);
          if ( Tombstone >= 0 )
          {
LABEL_38:
            v11 = CPinList::Save((CPinList *)a1, a2);
            goto LABEL_57;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x860,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone,
            i[0]);
        }
        PINENTRY::Destruct((PINENTRY *)PidlOrAppID);
        g_pfn_DSA_DeleteItem(*a1, i[0]);
        goto LABEL_38;
      }
      if ( (unsigned __int64)a4 < 0x10000 )
      {
        v17 = *(_OWORD *)PidlOrAppID;
        v18 = *((_OWORD *)PidlOrAppID + 1);
        v19 = (_DWORD)a4 - 1;
        pitem[0] = v17;
        pitem[1] = v18;
        if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)v12) )
        {
          v19 = CPinList::_PhysicalPositionFromLogicalPosition((CPinList *)a1, v19);
          v21 = *a1 ? *(_DWORD *)*a1 : (int)v6;
          v20 = 2147483659LL;
          if ( v19 > v21 )
            v11 = -2147483637;
        }
        if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v20) && v11 < 0 )
          goto LABEL_57;
        v22 = i[0];
        if ( i[0] >= v19 )
        {
          if ( i[0] <= v19 )
            goto LABEL_33;
          ItemPtr = g_pfn_DSA_GetItemPtr(*a1, v19);
          v26 = g_pfn_DSA_GetItemPtr(*a1, v19 + 1);
          v27 = v22 - v19;
        }
        else
        {
          v23 = *a1;
          if ( *a1 )
            v24 = *(_DWORD *)v23;
          else
            v24 = (int)v6;
          if ( v19 >= v24 )
          {
            if ( v23 )
              v19 = *(_DWORD *)v23;
            else
              v19 = (int)v6;
          }
          --v19;
          ItemPtr = g_pfn_DSA_GetItemPtr(v23, i[0] + 1);
          v26 = g_pfn_DSA_GetItemPtr(*a1, v22);
          v27 = v19 - v22;
        }
        memmove_0(v26, ItemPtr, 32 * v27);
LABEL_33:
        if ( (int)GetPinSourceForPinnedItem((__int64)a3, i) >= 0 && i[0] != 6 )
        {
          v28 = SetPinSourceForPinnedItem(*(_QWORD *)&pitem[0], pitem, (unsigned int)i[0]);
          if ( v28 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8A1,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v28,
              i[0]);
        }
        DSA_SetItem(*a1, v19, pitem);
        goto LABEL_38;
      }
      if ( !ILIsEqual(*PidlOrAppID, a4) )
        CPinList::_GetBackupShortcutToDelete(v29, a2, (const struct _ITEMIDLIST_ABSOLUTE *)*PidlOrAppID, pszPath);
      v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
        goto LABEL_57;
      v11 = CacheAppIDInIDList(*(_QWORD *)i, i);
      if ( v11 < 0 )
      {
        v36 = *(struct _ITEMIDLIST_RELATIVE ***)i;
        goto LABEL_56;
      }
      if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v30)
        && ILFindHiddenIDOn(*PidlOrAppID, -1091633108) )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(*PidlOrAppID);
        HiddenID = ILFindFirstHiddenID(ID);
        v33 = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID);
        if ( HiddenID )
        {
          v34 = *(struct _ITEMIDLIST_RELATIVE **)i;
          do
          {
            v35 = *((_DWORD *)HiddenID + 1);
            if ( v35 != -1091633108 && !ILFindHiddenIDOn((const ITEMIDLIST *)v34, v35) )
              v34 = ILAppendHiddenID(v34, HiddenID);
            HiddenID = ILNextHidden(HiddenID, v33);
          }
          while ( HiddenID );
          v6 = 0LL;
          goto LABEL_54;
        }
        v6 = 0LL;
      }
      v34 = *(struct _ITEMIDLIST_RELATIVE **)i;
LABEL_54:
      ILFree((void *)*PidlOrAppID);
      *PidlOrAppID = (const ITEMIDLIST *)v34;
      v36 = v6;
      PINENTRY::UpdateShellLink((PINENTRY *)PidlOrAppID);
      v11 = CPinList::Save((CPinList *)a1, a2);
LABEL_56:
      ILFree(v36);
LABEL_57:
      if ( (_WORD)v6 != pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  return (unsigned int)v11;
}
