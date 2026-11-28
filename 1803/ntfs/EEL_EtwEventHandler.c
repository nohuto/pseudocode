/*
 * XREFs of EEL_EtwEventHandler @ 0x1C00A5A40
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C022F8C0 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C022FA18 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // ebx
  _OWORD pData[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&FastMutex);
  if ( dword_1C0086368 )
  {
    pData[0] = xmmword_1C0086370;
    pData[2] = xmmword_1C0086390;
    pData[1] = xmmword_1C0086380;
    EEL_PolicyUpdate_WriteEvent(pData);
  }
  if ( dword_1C00863A0 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&FastMutex);
  if ( ControlCode )
  {
    v7 = ControlCode - 1;
    if ( v7 )
    {
      if ( v7 == 1 && dword_1C0086140 > 5u )
        TlgWrite((TraceLoggingHProvider)&dword_1C0086140, &unk_1C006408C, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else if ( dword_1C0086140 > 5u )
    {
      TlgWrite((TraceLoggingHProvider)&dword_1C0086140, &unk_1C00640AF, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( dword_1C0086140 > 5u )
  {
    TlgWrite((TraceLoggingHProvider)&dword_1C0086140, &unk_1C00640D4, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
