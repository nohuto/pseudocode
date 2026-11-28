/*
 * XREFs of sub_18033F0C4 @ 0x18033F0C4
 * Callers:
 *     sub_18033E8D0 @ 0x18033E8D0 (sub_18033E8D0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033E57C @ 0x18033E57C (sub_18033E57C.c)
 *     sub_18033E60C @ 0x18033E60C (sub_18033E60C.c)
 */

__int64 __fastcall sub_18033F0C4(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-248h]
  int v9; // [rsp+30h] [rbp-238h] BYREF
  LPCWSTR lpsz; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v11[264]; // [rsp+40h] [rbp-228h] BYREF

  v5 = sub_1800E5400(a1);
  if ( v5 < 0 )
    return (unsigned int)v5;
  lpsz = a2;
  v9 = 1;
  while ( 1 )
  {
    v5 = sub_18033E60C(v4, (__int64)a2, &lpsz, v11, v8, &v9);
    if ( v5 >= 0 )
      break;
LABEL_10:
    if ( !v9 || (int)sub_1800E5400(a1) < 0 )
      goto LABEL_14;
  }
  if ( !(unsigned int)api_ms_win_shlwapi_ie_l1_1_0_6(v11, 0LL, 79LL)
    || (v5 = sub_18033E57C(a1, v11, 1), v5 < 0)
    || (unsigned int)sub_1800A9940(0LL, *(unsigned __int16 **)(a1 + 48), v6, 1610612736) == 1610612736 )
  {
    if ( v9 )
      lpsz = CharNextW(lpsz);
    v5 = -2147467259;
    goto LABEL_10;
  }
  sub_1800A6FD0((volatile __int64 *)(a1 + 32), lpsz);
LABEL_14:
  if ( (int)sub_1800E5400(a1) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)v5;
}
