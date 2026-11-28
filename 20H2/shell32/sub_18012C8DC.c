/*
 * XREFs of sub_18012C8DC @ 0x18012C8DC
 * Callers:
 *     sub_18012C950 @ 0x18012C950 (sub_18012C950.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 *     sub_1801E2EFC @ 0x1801E2EFC (sub_1801E2EFC.c)
 */

char __fastcall sub_18012C8DC(char *a1)
{
  _DWORD *v2; // rax
  int v3; // r9d
  char v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_18012788C((__int64)a1);
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v6 = 0x2000000LL;
      LOBYTE(v2) = sub_1801E2EFC(v3, (unsigned int)&unk_18061E3D8, 0, v3, (__int64)&v5, (__int64)&v6);
    }
  }
  return (char)v2;
}
