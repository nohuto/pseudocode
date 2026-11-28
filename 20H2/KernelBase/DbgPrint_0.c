/*
 * XREFs of DbgPrint_0 @ 0x1800959B4
 * Callers:
 *     CreateRemoteThreadEx @ 0x18002C980 (CreateRemoteThreadEx.c)
 *     OutputDebugStringA @ 0x18002CF70 (OutputDebugStringA.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 *     QueueUserAPC @ 0x18007A520 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x180095860 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x18012DB70 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
