/*
 * XREFs of sub_180003A50 @ 0x180003A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003AB0 @ 0x180003AB0 (sub_180003AB0.c)
 *     sub_1800A3D54 @ 0x1800A3D54 (sub_1800A3D54.c)
 */

__int64 __fastcall sub_180003A50(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_180003AB0();
  if ( (int)result < 0 )
    return sub_1800A3D54(a1, a2, a3, a4);
  return result;
}
