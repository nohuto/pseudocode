/*
 * XREFs of sub_18057D47C @ 0x18057D47C
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     sub_18002E070 @ 0x18002E070 (sub_18002E070.c)
 *     pfnti @ 0x18057D0F0 (pfnti.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18022E99C @ 0x18022E99C (sub_18022E99C.c)
 */

char __fastcall sub_18057D47C(int *a1, int *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_18002DED4((__int64)a1, (void (*)(void))sub_18057A8F0);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v10 = *a2;
      v11 = *a1;
      LOBYTE(v4) = sub_18022E99C(v6, byte_18061E77D, v7, v8, (__int64)&v11, (__int64)&v10);
    }
  }
  return (char)v4;
}
