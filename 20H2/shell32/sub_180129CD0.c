/*
 * XREFs of sub_180129CD0 @ 0x180129CD0
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012BB60 @ 0x18012BB60 (sub_18012BB60.c)
 *     sub_1801E2EFC @ 0x1801E2EFC (sub_1801E2EFC.c)
 */

char __fastcall sub_180129CD0(char *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  int v5; // r9d
  char v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_18012BB60(a1, sub_1801299E0);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v8 = 0x1000000LL;
      LOBYTE(v2) = sub_1801E2EFC(v4, (unsigned int)&unk_18061C231, 0, v5, (__int64)&v7, (__int64)&v8);
    }
  }
  return v2;
}
