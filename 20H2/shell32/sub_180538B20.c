/*
 * XREFs of sub_180538B20 @ 0x180538B20
 * Callers:
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 *     sub_1805392D0 @ 0x1805392D0 (sub_1805392D0.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     ILGetNext @ 0x18010B7D0 (ILGetNext.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

IStream *__fastcall sub_180538B20(__int64 a1, unsigned __int16 *a2, __int64 a3, DWORD a4)
{
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  LPITEMIDLIST v10; // rbx
  unsigned __int16 *v11; // rax
  ITEMIDLIST *v12; // rdi
  unsigned __int16 *v13; // rax
  const ITEMIDLIST *i; // rcx
  USHORT cb; // si
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  char *v22; // rax
  WCHAR v23; // r9
  WCHAR *v24; // rax
  LPITEMIDLIST v25; // rax
  ITEMIDLIST *v26; // rbx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pwszDst[256]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+250h] [rbp+150h] BYREF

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
  sub_18007B840(pszSubkey, 2084LL, (__int64)pwszDst);
  v10 = 0LL;
  if ( SHGetSpecialFolderLocation_0(0LL, 6, &ppidl) >= 0 )
    v10 = ppidl;
  if ( !v10 )
    return 0LL;
  v11 = (unsigned __int16 *)SHELL32_20(a2);
  v12 = (ITEMIDLIST *)v11;
  if ( v11 )
  {
    v13 = sub_180055870(&v10->mkid.cb, v11, 0);
    if ( v13 )
    {
      for ( i = (const ITEMIDLIST *)v13; ; i = v26 )
      {
        v25 = ILGetNext(i);
        v26 = v25;
        if ( !v25 )
          break;
        cb = v25->mkid.cb;
        v25->mkid.cb = 0;
        if ( SHBindToFolderIDListParentEx(0LL, v12, 0LL, &stru_1805F47A8, (void **)&psf, &ppidlLast) >= 0 )
        {
          if ( (int)sub_1800E2EEC(psf, ppidlLast, 0, &pv) >= 0 )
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
            if ( v16 )
              v18 = 2084 - v16;
            else
              v18 = 0LL;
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
            sub_18007B840(pszSubkey, 2084LL, (__int64)pv);
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        }
        v26->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v12);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
