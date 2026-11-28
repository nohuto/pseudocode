/*
 * XREFs of sub_1801CA194 @ 0x1801CA194
 * Callers:
 *     sub_1801C8C04 @ 0x1801C8C04 (sub_1801C8C04.c)
 *     sub_1801CF444 @ 0x1801CF444 (sub_1801CF444.c)
 *     sub_180428C4C @ 0x180428C4C (sub_180428C4C.c)
 *     sub_1804290C0 @ 0x1804290C0 (sub_1804290C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801CA194(unsigned int a1, _WORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    api_ms_win_shcore_path_l1_1_0_172(a2, a1);
    if ( *a2 )
    {
      result = 0LL;
      a2[2] = 0;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
