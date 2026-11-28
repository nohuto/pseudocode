/*
 * XREFs of sub_18025B40C @ 0x18025B40C
 * Callers:
 *     sub_18025F100 @ 0x18025F100 (sub_18025F100.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1801E2EFC @ 0x1801E2EFC (sub_1801E2EFC.c)
 */

char __fastcall sub_18025B40C(__int64 a1, char *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  char v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_1800C8F3C(a1, (void (*)(void))sub_1800C7CE0);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *(_QWORD *)(a1 + 48);
      v10 = *a2;
      v11 = 0x1000000LL;
      LOBYTE(v4) = sub_1801E2EFC(v6, byte_180615FFF, (const GUID *)(v8 + 8), v7, (__int64)&v10, (__int64)&v11);
    }
  }
  return (char)v4;
}
