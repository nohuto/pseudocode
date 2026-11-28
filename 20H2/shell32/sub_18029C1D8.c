/*
 * XREFs of sub_18029C1D8 @ 0x18029C1D8
 * Callers:
 *     sub_18029F960 @ 0x18029F960 (sub_18029F960.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18029C480 @ 0x18029C480 (sub_18029C480.c)
 *     sub_1802A37CC @ 0x1802A37CC (sub_1802A37CC.c)
 */

char __fastcall sub_18029C1D8(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_1802A37CC(a1, sub_18029BE10);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_1800483F8((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v12 = *a3;
      v10 = *a2;
      v11 = *a1;
      LOBYTE(v6) = sub_18029C480(v8, (int)&dword_180618309, (__int64)&v11, (__int64)&v10, (__int64)&v12);
    }
  }
  return v6;
}
