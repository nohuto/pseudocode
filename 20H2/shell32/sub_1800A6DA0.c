/*
 * XREFs of sub_1800A6DA0 @ 0x1800A6DA0
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800EB2D8 @ 0x1800EB2D8 (sub_1800EB2D8.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_18023F4D0 @ 0x18023F4D0 (sub_18023F4D0.c)
 *     sub_18033B1D0 @ 0x18033B1D0 (sub_18033B1D0.c)
 *     sub_18033CFB8 @ 0x18033CFB8 (sub_18033CFB8.c)
 *     sub_180363A48 @ 0x180363A48 (sub_180363A48.c)
 *     sub_1803B0FB4 @ 0x1803B0FB4 (sub_1803B0FB4.c)
 *     sub_1803D491C @ 0x1803D491C (sub_1803D491C.c)
 *     sub_18048C0D4 @ 0x18048C0D4 (sub_18048C0D4.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 *     sub_18053E7AC @ 0x18053E7AC (sub_18053E7AC.c)
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 *     sub_180542228 @ 0x180542228 (sub_180542228.c)
 *     sub_18055A2D0 @ 0x18055A2D0 (sub_18055A2D0.c)
 * Callees:
 *     sub_1800A6DF8 @ 0x1800A6DF8 (sub_1800A6DF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A6DA0(int *a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !a2 )
    return 0LL;
  v5 = *a1;
  v4[0] = *((_QWORD *)a1 + 1);
  v4[1] = a2;
  v4[2] = a3;
  return sub_1800A6DF8(v4);
}
