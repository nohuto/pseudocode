/*
 * XREFs of ExpressDisablePasid @ 0x1C001CD88
 * Callers:
 *     ExpressDisableSvm @ 0x1C001CEC4 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C001CFC0 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x1C001D2D4 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
