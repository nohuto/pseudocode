/*
 * XREFs of __GSHandlerCheck_EH @ 0x1800B0334
 * Callers:
 *     <none>
 * Callees:
 *     __CxxFrameHandler3_0 @ 0x1800AE166 (__CxxFrameHandler3_0.c)
 *     __GSHandlerCheckCommon @ 0x1800B02C4 (__GSHandlerCheckCommon.c)
 */

__int64 __fastcall _GSHandlerCheck_EH(
        _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        _CONTEXT *ContextRecord,
        _DISPATCHER_CONTEXT *DispatcherContext)
{
  char *HandlerData; // rbx
  __int64 result; // rax

  HandlerData = (char *)DispatcherContext->HandlerData;
  _GSHandlerCheckCommon(EstablisherFrame, DispatcherContext, (_GS_HANDLER_DATA *)(HandlerData + 4));
  result = 1LL;
  if ( ((((ExceptionRecord->ExceptionFlags & 0x66) != 0) + 1) & *((_DWORD *)HandlerData + 1)) != 0 )
    return _CxxFrameHandler3_0();
  return result;
}
