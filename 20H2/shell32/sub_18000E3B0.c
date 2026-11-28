/*
 * XREFs of sub_18000E3B0 @ 0x18000E3B0
 * Callers:
 *     sub_18000E2B0 @ 0x18000E2B0 (sub_18000E2B0.c)
 *     sub_18056C5CC @ 0x18056C5CC (sub_18056C5CC.c)
 *     sub_18056C9B0 @ 0x18056C9B0 (sub_18056C9B0.c)
 * Callees:
 *     sub_18000E440 @ 0x18000E440 (sub_18000E440.c)
 *     sub_180096908 @ 0x180096908 (sub_180096908.c)
 *     sub_180096928 @ 0x180096928 (sub_180096928.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000E3B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  char v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  sub_180096928(&stru_1806D8470, &v8);
  v5 = -2147020579;
  if ( !byte_1806D75B0 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_1806D8608;
    if ( !qword_1806D8608 )
    {
      v5 = sub_18000E440();
      if ( v5 < 0 )
        goto LABEL_4;
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_1806D8608;
    }
    v5 = (**v6)(v6, a2, a3);
  }
LABEL_4:
  sub_180096908(&v8);
  return (unsigned int)v5;
}
