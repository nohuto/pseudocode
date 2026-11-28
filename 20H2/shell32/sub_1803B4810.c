/*
 * XREFs of sub_1803B4810 @ 0x1803B4810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B4FCC @ 0x1803B4FCC (sub_1803B4FCC.c)
 */

__int64 __fastcall sub_1803B4810(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rbp
  unsigned int v8; // edi
  unsigned __int64 v9; // rdx
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v4 = a3;
  if ( !a2 || !a3 )
    return 2147942487LL;
  if ( a4 )
    *a4 = 0;
  v8 = sub_1803B4FCC(a1, &pv, &v11);
  if ( !v8 )
  {
    sub_180055790(a2, v4, (__int64)pv);
    CoTaskMemFree(pv);
    if ( a4 )
    {
      if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
      {
        CoFileTimeNow((FILETIME *)&pv);
        v9 = ((unsigned int)pv
            + ((unsigned __int64)HIDWORD(pv) << 32)
            - ((unsigned __int64)*(unsigned int *)(a1 + 44) << 32)
            - v11)
           / 0x989680;
        if ( v9 > 0xFFFFFFFF )
          LODWORD(v9) = -1;
        *a4 = v9;
      }
    }
  }
  return v8;
}
