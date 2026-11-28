/*
 * XREFs of WppControlCallback @ 0x180111960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WppControlCallback(
        WMIDPREQUESTCODE RequestCode,
        _QWORD *Context,
        unsigned int *InOutBufferSize,
        void *Buffer)
{
  int v5; // ecx
  TRACEHANDLE TraceLoggerHandle; // rdi
  ULONG TraceEnableFlags; // eax
  UCHAR TraceEnableLevel; // si

  *InOutBufferSize = 0;
  v5 = RequestCode - 4;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 87LL;
    TraceLoggerHandle = 0LL;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(Buffer);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
  }
  if ( (*((_BYTE *)Context + 26) & 2) != 0 )
  {
    if ( Context[2] )
      Context = (_QWORD *)Context[2];
  }
  Context[2] = TraceLoggerHandle;
  *((_BYTE *)Context + 25) = TraceEnableLevel;
  *((_DWORD *)Context + 7) = TraceEnableFlags;
  return 0LL;
}
