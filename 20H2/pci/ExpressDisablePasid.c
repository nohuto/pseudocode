/*
 * XREFs of ExpressDisablePasid @ 0x1C0022CD8
 * Callers:
 *     ExpressDisableSvm @ 0x1C0022E18 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0022F28 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x1C0023264 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
