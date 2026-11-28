/*
 * XREFs of sub_180087A14 @ 0x180087A14
 * Callers:
 *     sub_180014D94 @ 0x180014D94 (sub_180014D94.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 * Callees:
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800B846C @ 0x1800B846C (sub_1800B846C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043A690 @ 0x18043A690 (sub_18043A690.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180087A14(__int64 a1, _WORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-30h]
  __int128 v7; // [rsp+30h] [rbp-28h]
  char v8; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 1;
    if ( lpCriticalSection )
      sub_18003BE50(a1, a2, a1, 0);
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0;
    if ( (int)sub_18043A690(a2, &v5) >= 0 && v6 )
    {
      do
        sub_1800B846C(a1, *(_QWORD *)(v5 + 8 * v4++));
      while ( v4 < v6 );
    }
    sub_1800B5D40(&v5);
    sub_1800B5D8C(&v5);
  }
}
