/*
 * XREFs of sub_18000BEFC @ 0x18000BEFC
 * Callers:
 *     sub_18000B6D0 @ 0x18000B6D0 (sub_18000B6D0.c)
 * Callees:
 *     sub_1800152A8 @ 0x1800152A8 (sub_1800152A8.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000BEFC(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  _WORD v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 808) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      if ( (int)sub_1800B0A1C(0x80000000, v5, 0, 2, (__int64)v7, 260) >= 0 && v7[0] )
        LOBYTE(v2) = (int)sub_1800152A8(32LL, *(_QWORD *)(a1 + 16), v7, a2) >= 0;
      *(_DWORD *)(a1 + 808) = 1;
    }
  }
  return v2;
}
