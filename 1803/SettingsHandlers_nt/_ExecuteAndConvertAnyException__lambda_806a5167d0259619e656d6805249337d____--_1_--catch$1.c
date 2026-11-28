/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d____::_1_::catch$1 @ 0x180230F6D
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 */

void *__fastcall ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_c1de067cc4b835624b349e35beceb1da_Traceguids);
  }
  *(_DWORD *)(a2 + 80) = -2147418113;
  return &loc_180230F06;
}
