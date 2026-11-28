/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1800EAF3C
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1800EC4A0 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023794 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHGetPathFromIDListW @ 0x1800370E0 (SHGetPathFromIDListW.c)
 *     ILFindLastID @ 0x18003A0F0 (ILFindLastID.c)
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ILCombine @ 0x1800937F0 (ILCombine.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009F810 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x1800EC6FC (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014EB9C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18014EBD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     SHFileOperationW @ 0x18015C580 (SHFileOperationW.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801768AC (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     SHILCreateFromPath @ 0x1801FF1B0 (SHILCreateFromPath.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1803E3868 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 */

__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        CBackupLocationManager *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  HRESULT TombstoneShortcutLocation; // ebx
  int v9; // eax
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  const ITEMIDLIST *v11; // rsi
  bool v12; // bl
  LPITEMIDLIST v13; // rax
  LPVOID v14; // rdx
  const struct _ITEMIDLIST_RELATIVE *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _ITEMIDLIST_RELATIVE *i; // r14
  struct _ITEMIDLIST_RELATIVE *v18; // rax
  const struct _HIDDENITEMID *v19; // rsi
  LPCITEMIDLIST *p_pidl1; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v22; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+40h] [rbp-C0h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v26; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  char v29; // [rsp+A0h] [rbp-60h]
  LPVOID Src; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v33[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(a2, pszPath) )
  {
    v6 = 2353LL;
LABEL_34:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_35;
  }
  memset_0(v33, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, v33, v7);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2357LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  memset_0(&FileOp, 0, sizeof(FileOp));
  FileOp.wFunc = 2;
  FileOp.pFrom = pszPath;
  FileOp.pTo = v33;
  FileOp.fFlags = 1556;
  if ( SHFileOperationW(&FileOp) || FileOp.fAnyOperationsAborted )
  {
    v6 = 2364LL;
    goto LABEL_34;
  }
  v9 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v33);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x93F,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
  Src = 0LL;
  pidl1 = (LPCITEMIDLIST)&Src;
  ppidl = 0LL;
  v29 = 1;
  TombstoneShortcutLocation = SHILCreateFromPath(v33, &ppidl, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&pidl1);
  if ( TombstoneShortcutLocation >= 0 )
  {
    pv = 0LL;
    pidl1 = (LPCITEMIDLIST)&pv;
    ppidl = 0LL;
    v29 = 1;
    TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&pidl1);
    if ( TombstoneShortcutLocation >= 0 )
    {
      v10 = 0LL;
      v26 = 0LL;
      v11 = (const ITEMIDLIST *)ILIsParent((char *)pv, Src, 0);
      if ( !v11 )
        goto LABEL_22;
      ppbc = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppbc);
      ppbc = 0LL;
      if ( CreateBindCtx(0, &ppbc) >= 0 )
      {
        pidl1 = (LPCITEMIDLIST)16;
        ppidl = (LPITEMIDLIST)4096;
        if ( ((int (__fastcall *)(LPBC, LPCITEMIDLIST *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pidl1) >= 0 )
        {
          p_pidl1 = &pidl1;
          pidl1 = 0LL;
          v22 = 0LL;
          v23 = 1;
          v12 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", ppbc, &v22, 0, 0LL) >= 0;
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pidl1);
          if ( v12 )
          {
            v13 = ILCombine(pidl1, v11);
            wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              &v26,
              v13);
            v10 = v26;
          }
          if ( pidl1 )
            CoTaskMemFree((LPVOID)pidl1);
        }
        else
        {
          SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppbc);
      if ( !v10 )
      {
LABEL_22:
        v14 = Src;
        Src = 0LL;
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v26,
          v14);
        v10 = v26;
      }
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
      HiddenID = ILFindFirstHiddenID(ID);
      for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID);
            ;
            HiddenID = ILNextHidden(v19, i) )
      {
        v19 = HiddenID;
        if ( !HiddenID )
        {
          TombstoneShortcutLocation = 0;
          *a3 = v10;
          goto LABEL_28;
        }
        v26 = 0LL;
        v18 = ILAppendHiddenID(v10, HiddenID);
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v26,
          v18);
        v10 = v26;
        if ( !v26 )
          break;
      }
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x963,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x945,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)TombstoneShortcutLocation);
    }
LABEL_28:
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x942,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
  }
  if ( Src )
    CoTaskMemFree(Src);
  return (unsigned int)TombstoneShortcutLocation;
}
