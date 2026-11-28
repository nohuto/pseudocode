/*
 * XREFs of DbgPrint_0 @ 0x180089084
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022940 (CreateRemoteThreadEx.c)
 *     OutputDebugStringA @ 0x180041720 (OutputDebugStringA.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     QueueUserAPC @ 0x180072270 (QueueUserAPC.c)
 *     UnhandledExceptionFilter @ 0x180087D80 (UnhandledExceptionFilter.c)
 *     _invalid_parameter @ 0x180088F40 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
