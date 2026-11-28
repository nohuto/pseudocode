/*
 * XREFs of ExpressDisableAts @ 0x1C001CD44
 * Callers:
 *     ExpressDisableSvm @ 0x1C001CEC4 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C001CFC0 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetAtsControl @ 0x1C001D1F4 (ExpressSetAtsControl.c)
 */

__int64 __fastcall ExpressDisableAts(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax

  result = ExpressSetAtsControl(BugCheckParameter1, a2, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
