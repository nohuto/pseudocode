/*
 * XREFs of sub_1804914E0 @ 0x1804914E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180496590 @ 0x180496590 (sub_180496590.c)
 *     sub_18049660C @ 0x18049660C (sub_18049660C.c)
 *     sub_180496688 @ 0x180496688 (sub_180496688.c)
 */

__int64 __fastcall sub_1804914E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180496590(a2, a1 + 16);
  if ( (int)result >= 0 )
  {
    result = sub_180496688(a2, a1 + 24);
    if ( (int)result >= 0 )
      return sub_18049660C(a2, a1 + 8);
  }
  return result;
}
