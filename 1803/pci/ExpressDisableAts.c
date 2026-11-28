/*
 * XREFs of ExpressDisableAts @ 0x1C001AB64
 * Callers:
 *     ExpressDisableSvm @ 0x1C001ACCC (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C001ADC0 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetAtsControl @ 0x1C001AFF4 (ExpressSetAtsControl.c)
 */

__int64 __fastcall ExpressDisableAts(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax

  result = ExpressSetAtsControl(BugCheckParameter1, a2, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
