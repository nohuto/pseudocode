/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18011F8E0
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1801213B0 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetPathFromIDListW @ 0x18003A830 (SHGetPathFromIDListW.c)
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042BF4 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800430EC (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180121608 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     SHFileOperationW @ 0x18019F610 (SHFileOperationW.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BA26C (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?_Delete@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@AEAAXXZ @ 0x1801BA2B0 (-_Delete@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BAEFC (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BCEF4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     SHILCreateFromPath @ 0x180247510 (SHILCreateFromPath.c)
 *     BindCtx_SetMode_4 @ 0x18044C37C (BindCtx_SetMode_4.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180450D94 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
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
  struct _ITEMIDLIST_RELATIVE *v10; // rdi
  const ITEMIDLIST *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // bl
  LPITEMIDLIST v15; // rax
  void *v16; // rdx
  const struct _ITEMIDLIST_RELATIVE *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _ITEMIDLIST_RELATIVE *i; // r14
  const struct _HIDDENITEMID *v20; // rsi
  struct _ITEMIDLIST_RELATIVE *v21; // rax
  void *p_Src; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+40h] [rbp-C0h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v27; // [rsp+80h] [rbp-80h] BYREF
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  IBindCtx *pbc; // [rsp+90h] [rbp-70h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+98h] [rbp-68h] BYREF
  void *Buf2[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v33[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(a2, pszPath) )
  {
    v6 = 2429LL;
LABEL_30:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_31;
  }
  memset_0(v33, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, v33, v7);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2433LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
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
    v6 = 2440LL;
    goto LABEL_30;
  }
  v9 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v33);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x98B,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
  Src = 0LL;
  p_Src = &Src;
  ppidl = 0LL;
  v25 = 1;
  TombstoneShortcutLocation = SHILCreateFromPath(v33, &ppidl, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_Src);
  if ( TombstoneShortcutLocation >= 0 )
  {
    Buf2[0] = 0LL;
    p_Src = Buf2;
    ppidl = 0LL;
    v25 = 1;
    TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_Src);
    if ( TombstoneShortcutLocation >= 0 )
    {
      v10 = 0LL;
      v27 = 0LL;
      v11 = (const ITEMIDLIST *)ILIsParent((char *)Buf2[0], Src, 0);
      if ( !v11 )
        goto LABEL_19;
      pbc = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
      if ( (int)BindCtx_SetMode_4(v13, v12, &pbc) >= 0 )
      {
        p_Src = &pidl1;
        pidl1 = 0LL;
        ppidl = 0LL;
        v25 = 1;
        v14 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >= 0;
        wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_Src);
        if ( v14 )
        {
          v15 = ILCombine(pidl1, v11);
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v27,
            v15);
          v10 = v27;
        }
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&pidl1);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
      if ( !v10 )
      {
LABEL_19:
        v16 = Src;
        Src = 0LL;
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v27,
          v16);
        v10 = v27;
      }
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
      HiddenID = ILFindFirstHiddenID(ID);
      for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID);
            ;
            HiddenID = ILNextHidden(v20, i) )
      {
        v27 = 0LL;
        v20 = HiddenID;
        if ( !HiddenID )
          break;
        v21 = ILAppendHiddenID(v10, HiddenID);
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v27,
          v21);
        v10 = v27;
        if ( !v27 )
        {
          TombstoneShortcutLocation = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2479LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_26;
        }
      }
      *a3 = v10;
      TombstoneShortcutLocation = 0;
LABEL_26:
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2449LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)TombstoneShortcutLocation);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(Buf2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2446LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
  }
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&Src);
  return (unsigned int)TombstoneShortcutLocation;
}
