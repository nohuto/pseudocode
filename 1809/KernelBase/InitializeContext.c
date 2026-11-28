/*
 * XREFs of InitializeContext @ 0x180087BB0
 * Callers:
 *     <none>
 * Callees:
 *     InitializeContext2 @ 0x180087C10 (InitializeContext2.c)
 */

BOOL __stdcall InitializeContext(PVOID Buffer, DWORD ContextFlags, PCONTEXT *Context, PDWORD ContextLength)
{
  ULONG64 XStateCompactionMask; // rax

  XStateCompactionMask = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  return InitializeContext2(Buffer, ContextFlags, Context, ContextLength, XStateCompactionMask);
}
