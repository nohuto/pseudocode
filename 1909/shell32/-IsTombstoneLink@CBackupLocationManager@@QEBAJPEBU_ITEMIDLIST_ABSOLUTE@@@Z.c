/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180116EAC
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180452350 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsParent @ 0x1800335C0 (ILIsParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemInKnownFolder @ 0x18009C890 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BBF68 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BF49C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BFD00 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ILIsParentByPath @ 0x18024CF58 (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsTombstoneLink(char **this, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  char *v11; // r8
  WCHAR v12; // ax
  WCHAR *v13; // rax
  void **ppv; // rax
  HRESULT v15; // eax
  LPCITEMIDLIST *p_pidl1; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v3 = StringCchCopyW((char *)pszItem, 260LL, *this);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 3604LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v4, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v3);
    return v3;
  }
  v5 = 260LL;
  v6 = pszItem;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = 260 - v5;
  else
    v7 = 0LL;
  if ( !v5 )
    goto LABEL_27;
  v8 = &pszItem[v7];
  v9 = 260 - v7;
  if ( 260 != v7 )
  {
    v10 = 2147483646LL;
    v11 = (char *)((char *)L"\\Tombstones" - (char *)v8);
    do
    {
      if ( !v10 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  v13 = v8 - 1;
  if ( v9 )
    v13 = v8;
  *v13 = 0;
  v3 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
LABEL_27:
    v4 = 3605LL;
    goto LABEL_28;
  }
  punk[0] = 0LL;
  ppv = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(punk);
  v15 = SHCreateItemInKnownFolder(
          &FOLDERID_UserPinned,
          0x1000u,
          pszItem,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          ppv);
  v3 = v15;
  if ( v15 >= 0 )
  {
    p_pidl1 = &pidl1;
    pidl1 = 0LL;
    ppidl = 0LL;
    v19 = 1;
    v3 = SHGetIDListFromObject(punk[0], &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pidl1);
    if ( (v3 & 0x80000000) == 0 )
    {
      if ( ILIsParent(pidl1, a2, 0) || (v3 = 1, (unsigned int)ILIsParentByPath(pidl1, a2, 1LL)) )
        v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1B,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)v3);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pidl1,
      0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE18,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)punk);
  return v3;
}
