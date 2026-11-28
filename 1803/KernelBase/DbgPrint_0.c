/*
 * XREFs of DbgPrint_0 @ 0x18007AD70
 * Callers:
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     CreateRemoteThreadEx @ 0x1800392B0 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 *     QueueUserAPC @ 0x180063B50 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x18007AC60 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x1800EB7F0 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
