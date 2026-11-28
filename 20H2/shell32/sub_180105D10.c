/*
 * XREFs of sub_180105D10 @ 0x180105D10
 * Callers:
 *     sub_180105C50 @ 0x180105C50 (sub_180105C50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180105D10(__int64 a1, const WCHAR *a2)
{
  LPWSTR ExtensionW; // rax
  _DWORD *v4; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a2);
  sub_180055790(sz, 5LL, (__int64)ExtensionW);
  CharUpperBuffW(sz, 4u);
  if ( !StrCmpNW_0(L".FON", sz, 4) )
  {
    v4 = sub_180040F50(0x108uLL);
    *(_QWORD *)sz = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = &off_1805A98E8;
      v4[34] = 0;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v4 = sub_180040F50(0x98uLL);
  *(_QWORD *)sz = v4;
  if ( !v4 )
  {
LABEL_5:
    v4 = 0LL;
    goto LABEL_4;
  }
  *((_QWORD *)v4 + 1) = -1LL;
  *(_QWORD *)v4 = &off_1805A43D8;
  *((_QWORD *)v4 + 10) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *((_QWORD *)v4 + 12) = 0LL;
  *((_QWORD *)v4 + 13) = 0LL;
  *((_QWORD *)v4 + 14) = 0LL;
  *((_QWORD *)v4 + 15) = 0LL;
  *((_QWORD *)v4 + 17) = 0LL;
  *((_QWORD *)v4 + 18) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
LABEL_4:
  *(_QWORD *)(a1 + 32) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
