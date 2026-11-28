/*
 * XREFs of _ILIsParent @ 0x1800AA0A4
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180021AF0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1800361EC (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180089E18 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ILIsParent @ 0x1800AA000 (ILIsParent.c)
 *     ILFindChild @ 0x1800AA020 (ILFindChild.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800AA030 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAB30 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsSpecialFolderChild @ 0x1800EB7D4 (IsSpecialFolderChild.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18011F8E0 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18024AAC0 (-_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257EA0 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802EB6B0 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1802ED0A0 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803219CC (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180328630 (-IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180329E20 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x18032BF74 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032C03C (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180353250 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180405B20 (-_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_OpenFolderIfNotAlreadyOpenEnumProc@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180405BA0 (-_OpenFolderIfNotAlreadyOpenEnumProc@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044C8CC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x18044DE10 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044E11C (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180463FE4 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180482040 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F0F94 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804F12EC (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ILIsParentCSIDL @ 0x180508768 (ILIsParentCSIDL.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18050C7C0 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180511970 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180514B50 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18051FF70 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x18053C698 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     _DoesChangeAffectItem @ 0x18053E720 (_DoesChangeAffectItem.c)
 *     ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053ED30 (-IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_WORD *__fastcall ILIsParent(char *Buf2, _WORD *Src, int a3)
{
  char *v4; // r14
  _WORD *v5; // rdi
  __int64 v6; // rbx
  char *v7; // rsi
  size_t v8; // r15
  __int64 v9; // rdx
  int v10; // eax
  LPMALLOC v11; // rbx
  int v12; // ebp
  __int64 v13; // rbp
  int v14; // r8d
  _WORD *v15; // rcx
  unsigned int v16; // edx
  int v17; // r10d
  _WORD *v18; // rcx
  __int64 v19; // r9
  _WORD *v21; // rax
  int v22; // eax
  LPMALLOC ppMalloc; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF

  v4 = Buf2;
  if ( !Buf2 || !Src )
    return 0LL;
  v5 = Src;
  while ( Buf2 && *(_WORD *)Buf2 )
  {
    if ( !v5 || !*v5 )
      return 0LL;
    Buf2 += *(unsigned __int16 *)Buf2;
    v5 = (_WORD *)((char *)v5 + (unsigned __int16)*v5);
  }
  if ( a3 )
  {
    if ( !v5 )
      return 0LL;
    if ( !*v5 )
      return 0LL;
    v21 = (_WORD *)((char *)v5 + (unsigned __int16)*v5);
    if ( v21 )
    {
      if ( *v21 )
        return 0LL;
    }
  }
  v6 = (unsigned int)((_DWORD)v5 - (_DWORD)Src);
  if ( (int)v6 + 2 < (unsigned int)v6 )
    return 0LL;
  v7 = (char *)CoTaskMemAlloc((unsigned int)(v6 + 2));
  if ( !v7 )
    return 0LL;
  v8 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset_0(v7, 0, v8);
  memcpy_0(v7, Src, (unsigned int)((_DWORD)v5 - (_DWORD)Src));
  *(_WORD *)&v7[v6] = 0;
  ppMalloc = 0LL;
  v10 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc, v9);
  v11 = ppMalloc;
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0x10000000LL;
    if ( v7 == v4 )
      goto LABEL_25;
    v14 = 2;
    v15 = v7;
    v16 = 2;
    v17 = 0;
    do
    {
      if ( !*v15 )
        break;
      ++v17;
      v16 += (unsigned __int16)*v15;
      v15 = (_WORD *)((char *)v15 + (unsigned __int16)*v15);
    }
    while ( v15 );
    v18 = v4;
    v19 = 0LL;
    do
    {
      if ( !*v18 )
        break;
      v19 = (unsigned int)(v19 + 1);
      v14 += (unsigned __int16)*v18;
      v18 = (_WORD *)((char *)v18 + (unsigned __int16)*v18);
    }
    while ( v18 );
    if ( v16 == v14 && v17 == (_DWORD)v19 && !memcmp_0(v7, v4, v16) )
    {
LABEL_25:
      v12 = 0;
    }
    else
    {
      if ( ((__int64 (__fastcall *)(LPMALLOC, GUID *, __int64 *, __int64))v11->lpVtbl->QueryInterface)(
             v11,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v24,
             v19) < 0 )
        v13 = 0LL;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      v22 = ((__int64 (__fastcall *)(LPMALLOC, __int64, char *, char *))v11->lpVtbl[2].AddRef)(v11, v13, v7, v4);
      v11 = ppMalloc;
      v12 = v22;
    }
  }
  if ( v11 )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v11->lpVtbl->Release)(v11);
  }
  CoTaskMemFree(v7);
  if ( v12 )
    return 0LL;
  return v5;
}
