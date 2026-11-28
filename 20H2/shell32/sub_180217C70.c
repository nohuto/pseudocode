/*
 * XREFs of sub_180217C70 @ 0x180217C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180213B28 @ 0x180213B28 (sub_180213B28.c)
 *     sub_180217AEC @ 0x180217AEC (sub_180217AEC.c)
 */

__int64 __fastcall sub_180217C70(volatile signed __int32 *a1)
{
  if ( a1 )
  {
    sub_180217AEC((__int64)a1);
    sub_180213B28(a1);
  }
  return 0LL;
}
