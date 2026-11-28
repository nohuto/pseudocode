/*
 * XREFs of sub_140050F48 @ 0x140050F48
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_140038100 @ 0x140038100 (sub_140038100.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 *     sub_14005076C @ 0x14005076C (sub_14005076C.c)
 * Callees:
 *     sub_140050EDC @ 0x140050EDC (sub_140050EDC.c)
 */

signed __int32 __fastcall sub_140050F48(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int32 result; // eax
  int v5; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  result = sub_140050EDC(0, 0, 0, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
