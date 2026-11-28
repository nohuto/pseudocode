/*
 * XREFs of ExpressDisablePasid @ 0x1C001D818
 * Callers:
 *     ExpressDisableSvm @ 0x1C001D954 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C001DA50 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x1C001DD80 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
