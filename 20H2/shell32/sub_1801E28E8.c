/*
 * XREFs of sub_1801E28E8 @ 0x1801E28E8
 * Callers:
 *     sub_1803A98E0 @ 0x1803A98E0 (sub_1803A98E0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1801E2EFC @ 0x1801E2EFC (sub_1801E2EFC.c)
 */

char __fastcall sub_1801E28E8(char *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  int v5; // r9d
  char v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_1800487A4((__int64)a1, sub_1800C6820);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v8 = 0x2000000LL;
      LOBYTE(v2) = sub_1801E2EFC(v4, (unsigned int)&unk_180613C24, 0, v5, (__int64)&v7, (__int64)&v8);
    }
  }
  return (char)v2;
}
