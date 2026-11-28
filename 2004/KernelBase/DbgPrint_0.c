/*
 * XREFs of DbgPrint_0 @ 0x18008EB44
 * Callers:
 *     CreateProcessInternalW @ 0x180007E90 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x180033E90 (OutputDebugStringA.c)
 *     CreateRemoteThreadEx @ 0x1800352E0 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x180073C80 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x18008EA00 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x18010B610 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
