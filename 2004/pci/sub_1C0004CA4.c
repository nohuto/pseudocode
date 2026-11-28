/*
 * XREFs of sub_1C0004CA4 @ 0x1C0004CA4
 * Callers:
 *     sub_1C00025F0 @ 0x1C00025F0 (sub_1C00025F0.c)
 *     sub_1C0017250 @ 0x1C0017250 (sub_1C0017250.c)
 *     sub_1C0017660 @ 0x1C0017660 (sub_1C0017660.c)
 *     sub_1C002262C @ 0x1C002262C (sub_1C002262C.c)
 *     sub_1C0023A64 @ 0x1C0023A64 (sub_1C0023A64.c)
 *     sub_1C0024748 @ 0x1C0024748 (sub_1C0024748.c)
 *     sub_1C0026BC8 @ 0x1C0026BC8 (sub_1C0026BC8.c)
 *     sub_1C003FE7C @ 0x1C003FE7C (sub_1C003FE7C.c)
 *     sub_1C0040028 @ 0x1C0040028 (sub_1C0040028.c)
 *     sub_1C004A598 @ 0x1C004A598 (sub_1C004A598.c)
 *     sub_1C005FE30 @ 0x1C005FE30 (sub_1C005FE30.c)
 *     sub_1C0061730 @ 0x1C0061730 (sub_1C0061730.c)
 *     sub_1C0066F5C @ 0x1C0066F5C (sub_1C0066F5C.c)
 *     sub_1C0068000 @ 0x1C0068000 (sub_1C0068000.c)
 *     sub_1C006BB80 @ 0x1C006BB80 (sub_1C006BB80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0004CA4(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[15];
  if ( !result )
  {
    result = a1[14];
    if ( !result )
    {
      for ( result = a1[13]; result; result = *(_QWORD *)(result + 104) )
      {
        if ( *(_QWORD *)(result + 112) )
          return *(_QWORD *)(result + 112);
      }
    }
  }
  return result;
}
