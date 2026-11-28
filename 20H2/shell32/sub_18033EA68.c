/*
 * XREFs of sub_18033EA68 @ 0x18033EA68
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180044D38 @ 0x180044D38 (sub_180044D38.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800E4714 @ 0x1800E4714 (sub_1800E4714.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033D4D8 @ 0x18033D4D8 (sub_18033D4D8.c)
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 *     sub_18033F208 @ 0x18033F208 (sub_18033F208.c)
 */

__int64 __fastcall sub_18033EA68(
        __int64 a1,
        char a2,
        char a3,
        const WCHAR *a4,
        WCHAR *pszUrl,
        DWORD *pcchCanonicalized)
{
  int v10; // ebx
  IBindCtx *v11; // rcx
  __int64 v12; // rdx
  IBindCtx *v14; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  IBindCtx *v17[2]; // [rsp+58h] [rbp-18h] BYREF

  v10 = sub_1800E5400(a1);
  if ( v10 >= 0 )
  {
    v10 = sub_18033DB58(a4, a2, *pcchCanonicalized, pszUrl);
    if ( v10 >= 0 )
    {
      v10 = UrlCanonicalizeW(pszUrl, pszUrl, pcchCanonicalized, 0x4000000u);
      if ( v10 >= 0 )
      {
        sub_18033F208(a1, pszUrl, 2LL);
        sub_1800A6FD0((volatile __int64 *)(a1 + 24), pszUrl);
        v11 = 0LL;
        v14 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v17[1] = 0LL;
          v17[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          sub_180044D38(0LL, (__int64)v17, 1u, (__int64 *)&v14);
          v11 = v14;
        }
        v12 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        sub_18033D4D8(v11, v12, &pbc);
        v10 = SHParseDisplayName(pszUrl, pbc, &ppidl, 0, 0LL);
        if ( v10 >= 0 )
          goto LABEL_10;
        if ( (a3 & 2) != 0 )
        {
          sub_18033D4D8(0LL, *(_QWORD *)(a1 + 88), v17);
          v10 = SHParseDisplayName(pszUrl, v17[0], &ppidl, 0, 0LL);
          sub_1800444F8((__int64 *)v17);
        }
        if ( v10 >= 0 )
        {
LABEL_10:
          sub_1800E4714(a1, &ppidl->mkid.cb);
          CoTaskMemFree(ppidl);
        }
        sub_1800444F8((__int64 *)&v14);
        sub_1800444F8((__int64 *)&pbc);
      }
    }
  }
  return (unsigned int)v10;
}
