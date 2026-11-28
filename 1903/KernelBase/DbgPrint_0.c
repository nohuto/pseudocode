/*
 * XREFs of DbgPrint_0 @ 0x180089E54
 * Callers:
 *     OutputDebugStringA @ 0x180043720 (OutputDebugStringA.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180067240 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x1800702C0 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x180089D10 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x180100F90 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
