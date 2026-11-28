/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180120C40
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18045060C (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemInKnownFolder @ 0x18003FB90 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILIsParent @ 0x1800AA000 (ILIsParent.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BA26C (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?_Delete@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@AEAAXXZ @ 0x1801BA2B0 (-_Delete@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX.c)
 *     ILIsParentByPath @ 0x180247308 (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsTombstoneLink(char **this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  WCHAR *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // dx
  WCHAR *v15; // rax
  __int64 *ppv; // rax
  HRESULT v17; // eax
  unsigned int v18; // ebx
  HRESULT v19; // ebx
  LPCITEMIDLIST *p_pidl1; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  char v22; // [rsp+40h] [rbp-248h]
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-240h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = StringCchCopyW((char *)pszItem, 260LL, *this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = pszItem;
    v7 = 260LL;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = -2147024809;
    if ( v7 )
      v8 = 0;
    v9 = 260 - v7;
    if ( !v7 )
      goto LABEL_25;
    v10 = &pszItem[v9];
    v11 = 260 - v9;
    if ( 260 != v9 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"\\Tombstones" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 1;
    v8 = -2147024774;
    if ( v11 )
    {
      v15 = v10;
      v8 = 0;
    }
    *v15 = 0;
    if ( v11 )
    {
      punk[0] = 0LL;
      ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)punk);
      v17 = SHCreateItemInKnownFolder(
              &FOLDERID_UserPinned,
              0x1000u,
              pszItem,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)ppv);
      v18 = v17;
      if ( v17 >= 0 )
      {
        p_pidl1 = &pidl1;
        pidl1 = 0LL;
        ppidl = 0LL;
        v22 = 1;
        v19 = SHGetIDListFromObject(punk[0], &ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pidl1);
        if ( v19 >= 0 )
        {
          if ( ILIsParent(pidl1, a2, 0) || (v19 = 1, (unsigned int)ILIsParentByPath(pidl1, a2, 1LL)) )
            v19 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3522LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v19);
        }
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&pidl1);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)punk);
        return (unsigned int)v19;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3519LL,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)punk);
        return v18;
      }
    }
    else
    {
LABEL_25:
      wil::details::in1diag3::Return_Hr(retaddr, 3516LL, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v8);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3515LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
