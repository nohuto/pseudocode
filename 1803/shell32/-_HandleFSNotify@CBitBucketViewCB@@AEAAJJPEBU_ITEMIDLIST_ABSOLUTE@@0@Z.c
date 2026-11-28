/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18029055C
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18028ECC0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18029055C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     SHGetPathFromIDListAlloc @ 0x180033610 (SHGetPathFromIDListAlloc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ILCombine @ 0x1800937F0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18028EB14 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18029055C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHGetRecycleBinFolderIDList @ 0x180308948 (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  unsigned int v7; // ebp
  int v8; // eax
  WCHAR *v9; // rbx
  const WCHAR *FileNameW; // rax
  int v11; // edx
  int v12; // edx
  WCHAR *v13; // rcx
  struct _ITEMID_CHILD *v15; // rax
  WCHAR *v16; // rsi
  LPITEMIDLIST v17; // rax
  LPITEMIDLIST v18; // rdi
  LPCWSTR pszPath; // [rsp+38h] [rbp-40h] BYREF

  if ( !ILIsParent(*(char **)(*((_QWORD *)this + 10) + 88LL), a3, 0)
    && (!a4 || ILIsParent(*(char **)(*((_QWORD *)this + 10) + 88LL), a4, 0)) )
  {
    pszPath = 0LL;
    v7 = 1;
    if ( a2 == 4096 )
    {
      SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 10) + 88LL), 0LL);
      return v7;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    v8 = SHGetPathFromIDListAlloc(a3, (LPWSTR *)&pszPath, 0);
    v9 = (WCHAR *)pszPath;
    if ( v8 < 0 )
      goto LABEL_21;
    FileNameW = PathFindFileNameW(pszPath);
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      goto LABEL_21;
    if ( a2 == 1 )
    {
LABEL_14:
      if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 12), v9, &pszPath) < 0 )
        goto LABEL_21;
      if ( ILIsParent((char *)pszPath, a3, 1) )
      {
        v12 = 4;
        if ( a2 != 1 )
          v12 = 16;
        v7 = CBitBucketViewCB::_HandleFSNotify(this, v12, a3, 0LL);
      }
      v13 = (WCHAR *)pszPath;
      goto LABEL_20;
    }
    if ( a2 != 2 )
    {
      v11 = 2;
      if ( a2 != 4 )
      {
        if ( a2 == 8 )
          goto LABEL_28;
        if ( a2 != 16 )
        {
          if ( a2 != 0x20000 )
            goto LABEL_21;
          goto LABEL_14;
        }
      }
      if ( a4 )
      {
        if ( a2 != 4 )
          v11 = 8;
        v7 = CBitBucketViewCB::_HandleFSNotify(this, v11, a4, 0LL);
        goto LABEL_21;
      }
    }
LABEL_28:
    v15 = CBitBucket::PathToIDList(*((struct _ITEMIDLIST_RELATIVE ***)this + 10), v9);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      v17 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), (LPCITEMIDLIST)v15);
      v18 = v17;
      if ( v17 )
      {
        SHChangeNotify(a2, 0, v17, 0LL);
        CoTaskMemFree(v18);
      }
      v13 = v16;
LABEL_20:
      CoTaskMemFree(v13);
    }
LABEL_21:
    if ( v9 )
      CoTaskMemFree(v9);
    return v7;
  }
  return 0LL;
}
