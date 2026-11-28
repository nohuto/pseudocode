/*
 * XREFs of ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180495DE4
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180496480 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180496510 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 * Callees:
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ILGetNext @ 0x18009F3C0 (ILGetNext.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800BB648 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

struct IStream *__fastcall OpenPidlOrderStream(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const ITEMIDLIST *a2,
        const char *a3,
        DWORD a4)
{
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  char *v10; // rbx
  LPITEMIDLIST v11; // rax
  ITEMIDLIST *v12; // rdi
  const ITEMIDLIST *v13; // rax
  ITEMIDLIST *i; // rbx
  USHORT cb; // si
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r9
  WCHAR v23; // r8
  WCHAR *v24; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-1298h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-1290h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-1288h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-1280h] BYREF
  WCHAR pwszDst[256]; // [rsp+50h] [rbp-1278h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+250h] [rbp-1078h] BYREF

  ppidl = 0LL;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  v6 = 2084LL;
  v7 = pszSubkey;
  do
  {
    if ( v6 == -2147481562 )
      break;
    v8 = *(WCHAR *)((char *)v7 + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer" - (char *)pszSubkey);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  if ( v6 )
    v9 = v7;
  *v9 = 0;
  StringCchCatW(pszSubkey, 2084LL, (char *)pwszDst);
  if ( SHGetSpecialFolderLocation(0LL, 6, &ppidl) < 0 )
    return 0LL;
  v10 = (char *)ppidl;
  if ( !ppidl )
    return 0LL;
  v11 = ILClone(a2);
  v12 = v11;
  if ( v11 )
  {
    v13 = (const ITEMIDLIST *)ILIsParent(v10, v11, 0);
    if ( v13 )
    {
      for ( i = ILGetNext(v13); i; i = ILGetNext(i) )
      {
        cb = i->mkid.cb;
        i->mkid.cb = 0;
        if ( SHBindToFolderIDListParentEx(
               0LL,
               v12,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&psf,
               &ppidlLast) >= 0 )
        {
          if ( (int)DisplayNameOfAsString(
                      psf,
                      (const struct _ITEMIDLIST_RELATIVE *)ppidlLast,
                      0,
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v16 = 2084LL;
            v17 = pszSubkey;
            do
            {
              if ( !*v17 )
                break;
              ++v17;
              --v16;
            }
            while ( v16 );
            v18 = 2084 - v16;
            if ( v16 )
            {
              v19 = &pszSubkey[v18];
              v20 = 2084 - v18;
              if ( v18 != 2084 )
              {
                v21 = 2147483646LL;
                v22 = (char *)((char *)L"\\" - (char *)v19);
                do
                {
                  if ( !v21 )
                    break;
                  v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
                  if ( !v23 )
                    break;
                  *v19 = v23;
                  --v21;
                  ++v19;
                  --v20;
                }
                while ( v20 );
              }
              v24 = v19 - 1;
              if ( v20 )
                v24 = v19;
              *v24 = 0;
            }
            StringCchCatW(pszSubkey, 2084LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        }
        i->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v12);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
