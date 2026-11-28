/*
 * XREFs of sub_18038D7E8 @ 0x18038D7E8
 * Callers:
 *     sub_18038BA4C @ 0x18038BA4C (sub_18038BA4C.c)
 *     sub_18038D2C0 @ 0x18038D2C0 (sub_18038D2C0.c)
 * Callees:
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038D7E8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  char *v5; // rsi
  __int64 v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v3 = sub_1800692C8(a1, &v9, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v5 = v9;
    if ( v8 )
    {
      v6 = *(_QWORD *)&v9[8 * v8 - 8];
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, a2);
    }
    else
    {
      v3 = -2147467259;
    }
    sub_180069224(v5, v4);
  }
  return (unsigned int)v3;
}
