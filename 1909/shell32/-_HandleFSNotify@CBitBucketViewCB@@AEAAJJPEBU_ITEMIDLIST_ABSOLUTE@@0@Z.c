/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802F099C
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802EEF70 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802F099C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ILCombine @ 0x180096C60 (ILCombine.c)
 *     SHGetPathFromIDListAlloc @ 0x18009DC60 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802EED98 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802F099C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHGetRecycleBinFolderIDList @ 0x1803702AC (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  unsigned int v8; // ebp
  const WCHAR *FileNameW; // rax
  int v10; // r15d
  int v11; // esi
  void *v12; // rcx
  struct _ITEMID_CHILD *v14; // rax
  struct _ITEMID_CHILD *v15; // rsi
  LPITEMIDLIST v16; // rax
  LPITEMIDLIST v17; // rdi
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-50h] BYREF

  if ( !ILIsParent(*(char **)(*((_QWORD *)this + 10) + 88LL), a3, 0)
    && (!a4 || ILIsParent(*(char **)(*((_QWORD *)this + 10) + 88LL), a4, 0)) )
  {
    pszPath = 0LL;
    v8 = 1;
    if ( a2 == 4096 )
    {
      SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 10) + 88LL), 0LL);
      return v8;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    if ( (int)SHGetPathFromIDListAlloc(a3, (LPWSTR *)&pszPath, 0) < 0 )
      goto LABEL_21;
    FileNameW = PathFindFileNameW(pszPath);
    v10 = 2;
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      goto LABEL_21;
    v11 = 4;
    if ( a2 == 1 )
    {
LABEL_14:
      if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 12), pszPath, &pv) < 0 )
        goto LABEL_21;
      if ( ILIsParent((char *)pv, a3, 1) )
      {
        if ( a2 != 1 )
          v11 = 16;
        v8 = CBitBucketViewCB::_HandleFSNotify(this, v11, a3, 0LL);
      }
      v12 = pv;
      goto LABEL_20;
    }
    if ( a2 != 2 )
    {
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
          v10 = 8;
        v8 = CBitBucketViewCB::_HandleFSNotify(this, v10, a4, 0LL);
        goto LABEL_21;
      }
    }
LABEL_28:
    v14 = CBitBucket::PathToIDList(*((struct _ITEMIDLIST_RELATIVE ***)this + 10), pszPath);
    v15 = v14;
    if ( v14 )
    {
      v16 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), (LPCITEMIDLIST)v14);
      v17 = v16;
      if ( v16 )
      {
        SHChangeNotify(a2, 0, v16, 0LL);
        CoTaskMemFree(v17);
      }
      v12 = v15;
LABEL_20:
      CoTaskMemFree(v12);
    }
LABEL_21:
    if ( pszPath )
      CoTaskMemFree((LPVOID)pszPath);
    return v8;
  }
  return 0LL;
}
