/*
 * XREFs of DbgPrint_0 @ 0x18008A734
 * Callers:
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180067A00 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x180070C50 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x18008A5F0 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x1801009B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
