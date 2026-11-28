/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBE60
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803E2BFC (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18003A750 (SHCreateItemInKnownFolder.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsParent @ 0x180091F50 (ILIsParent.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18014EBD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BF424 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ILIsParentByPath @ 0x1801FEE88 (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsTombstoneLink(char **this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  WCHAR *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  char *v14; // r8
  WCHAR *v15; // rax
  void **ppv; // rax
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
      goto LABEL_27;
    v10 = 260 - v7;
    v11 = &pszItem[v9];
    v12 = 260 - v9;
    if ( 260 != v9 )
    {
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"\\Tombstones" - (char *)v11);
      do
      {
        if ( !v13 )
          break;
        v10 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
        if ( !(_WORD)v10 )
          break;
        *v11 = v10;
        --v13;
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    v15 = v11 - 1;
    v8 = -2147024774;
    if ( v12 )
    {
      v15 = v11;
      v8 = 0;
    }
    *v15 = 0;
    if ( v12 )
    {
      punk[0] = 0LL;
      ppv = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(punk, v10);
      v17 = SHCreateItemInKnownFolder(
              &FOLDERID_UserPinned,
              0x1000u,
              pszItem,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              ppv);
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
            (void *)0xD76,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v19);
        }
        if ( pidl1 )
          CoTaskMemFree((LPVOID)pidl1);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
        return (unsigned int)v19;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD73,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
        return v18;
      }
    }
    else
    {
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD70,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)v8);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6F,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
