/*
 * XREFs of DbgPrint_0 @ 0x18008E554
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x180033A80 (OutputDebugStringA.c)
 *     CreateRemoteThreadEx @ 0x180034ED0 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x1800736C0 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x18008E410 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x18010B5E0 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
