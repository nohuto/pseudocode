/*
 * XREFs of sub_1801E23E0 @ 0x1801E23E0
 * Callers:
 *     sub_1801E7840 @ 0x1801E7840 (sub_1801E7840.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1801E2E4C @ 0x1801E2E4C (sub_1801E2E4C.c)
 */

char __fastcall sub_1801E23E0(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_1800487A4((__int64)a1, sub_1800C6820);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v6 = 0x2000000LL;
      LOBYTE(v2) = sub_1801E2E4C(v4, (int)&dword_180613C69, (__int64)&v7, (__int64)&v6);
    }
  }
  return (char)v2;
}
