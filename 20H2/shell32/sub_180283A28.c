/*
 * XREFs of sub_180283A28 @ 0x180283A28
 * Callers:
 *     sub_18000BB64 @ 0x18000BB64 (sub_18000BB64.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1801E2E4C @ 0x1801E2E4C (sub_1801E2E4C.c)
 */

char __fastcall sub_180283A28(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_1800C8F3C((__int64)a1, (void (*)(void))sub_1800C7CE0);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = *a1;
      v7 = 0x1000000LL;
      LOBYTE(v2) = sub_1801E2E4C(v4, (unsigned __int8 *)dword_18061727D, 0LL, v5, (const WCHAR **)&v8, (__int64)&v7);
    }
  }
  return (char)v2;
}
