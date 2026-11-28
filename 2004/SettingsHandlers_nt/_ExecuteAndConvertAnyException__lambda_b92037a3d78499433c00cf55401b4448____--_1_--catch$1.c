/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448____::_1_::catch$1 @ 0x180258170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_70adde5b83c034c287487269e6543c1e_Traceguids);
  }
  *(_DWORD *)(a2 + 80) = -2147418113;
  return &loc_1801F6A78;
}
