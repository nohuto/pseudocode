/*
 * XREFs of sub_1801E0FD0 @ 0x1801E0FD0
 * Callers:
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1801DBC5C @ 0x1801DBC5C (sub_1801DBC5C.c)
 *     sub_1801DDAD4 @ 0x1801DDAD4 (sub_1801DDAD4.c)
 */

void __fastcall sub_1801E0FD0(__int64 a1, __int64 a2)
{
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF

  if ( (unsigned int)dword_1806D41E8 > 5 )
  {
    if ( sub_1800483F8((__int64)&dword_1806D41E8, 0x400000000000LL) )
    {
      v7 = v4;
      v8 = sub_1801DDAD4(a1, a2);
      v9 = sub_1801DDAD4(a1, a2);
      v10 = sub_1801DDAD4(a1, a2);
      v11 = 1LL;
      sub_1801DBC5C(v5, byte_180613AEC, v6, (__int64)&v11, (__int64)&v10, (__int64)&v9, (__int64)&v8, (__int64)&v7);
    }
  }
}
