/*
 * XREFs of sub_18035AAB8 @ 0x18035AAB8
 * Callers:
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035A3F0 @ 0x18035A3F0 (sub_18035A3F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035AAB8(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  __int64 result; // rax

  v4 = sub_180040F50(0x60uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18035A3F0(v4, a1);
  result = v5 == 0LL ? 0x8007000E : 0;
  *a2 = v5;
  return result;
}
