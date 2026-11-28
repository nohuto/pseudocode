/*
 * XREFs of InitializeContext @ 0x1800BEA70
 * Callers:
 *     <none>
 * Callees:
 *     InitializeContext2 @ 0x1800BEAD0 (InitializeContext2.c)
 */

BOOL __stdcall InitializeContext(PVOID Buffer, DWORD ContextFlags, PCONTEXT *Context, PDWORD ContextLength)
{
  ULONG64 XStateCompactionMask; // rax

  XStateCompactionMask = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  return InitializeContext2(Buffer, ContextFlags, Context, ContextLength, XStateCompactionMask);
}
