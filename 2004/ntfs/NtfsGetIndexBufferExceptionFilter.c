/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1C022F7A8
 * Callers:
 *     GetIndexBuffer @ 0x1C012090C (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, _DWORD **a2, char a3)
{
  __int64 v5; // rdx

  v5 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v5 != 294
    && (_DWORD)v5
    && (unsigned int)(v5 - 298) > 1
    && (unsigned int)v5 < 0xFFFFFFED
    && (_DWORD)v5 != -1073741608
    && (_DWORD)v5 != -1073741802
    && (unsigned int)(v5 + 2147483643) > 1
    && (_DWORD)v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1320339LL);
  }
  return **a2 == -1073741697 && !a3;
}
