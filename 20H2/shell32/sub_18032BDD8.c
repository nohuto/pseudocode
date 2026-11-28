/*
 * XREFs of sub_18032BDD8 @ 0x18032BDD8
 * Callers:
 *     sub_18032CBB0 @ 0x18032CBB0 (sub_18032CBB0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18022E99C @ 0x18022E99C (sub_18022E99C.c)
 *     sub_18032D7B0 @ 0x18032D7B0 (sub_18032D7B0.c)
 */

char __fastcall sub_18032BDD8(__int64 a1, int a2, int a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a1;
  v5 = sub_18032D7B0(a1, sub_18032AF30);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_1800483F8((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      LODWORD(v11) = a3;
      v12 = a2;
      LOBYTE(v5) = sub_18022E99C(v7, byte_18061913F, v8, v9, (__int64)&v12, (__int64)&v11);
    }
  }
  return v5;
}
