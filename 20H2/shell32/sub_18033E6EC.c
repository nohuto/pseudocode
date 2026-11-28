/*
 * XREFs of sub_18033E6EC @ 0x18033E6EC
 * Callers:
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     sub_1800E5428 @ 0x1800E5428 (sub_1800E5428.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_18033E6EC(__int64 a1, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-1078h] BYREF
  _WORD v8[2086]; // [rsp+34h] [rbp-1074h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_1800E5428(&a2->mkid.cb, 18, 0) )
  {
    v5 = sub_180049148(a2, 0x8000u, pszPath, 0x824u, 0LL);
    if ( v5 >= 0 )
      goto LABEL_11;
    if ( (int)sub_1800E5400(a1) >= 0 )
    {
      *(_DWORD *)pszPath = 6029404;
      v5 = sub_180049148(a2, 0x4000u, v8, 0x822u, 0LL);
    }
    if ( v5 >= 0 )
    {
LABEL_11:
      if ( PathIsUNCServerW(pszPath) )
        return 1;
    }
  }
  return v4;
}
