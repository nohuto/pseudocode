/*
 * XREFs of EEL_EtwEventHandler @ 0x1C012FF60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C025ADC8 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C025AF20 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // ebx
  _OWORD pData[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&FastMutex);
  if ( dword_1C008F348 )
  {
    pData[0] = xmmword_1C008F350;
    pData[2] = xmmword_1C008F370;
    pData[1] = xmmword_1C008F360;
    EEL_PolicyUpdate_WriteEvent(pData);
  }
  if ( dword_1C008F380 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&FastMutex);
  if ( ControlCode )
  {
    v7 = ControlCode - 1;
    if ( v7 )
    {
      if ( v7 == 1 && dword_1C008F0E8 > 5u )
        TlgWrite((TraceLoggingHProvider)&dword_1C008F0E8, &unk_1C006B532, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else if ( dword_1C008F0E8 > 5u )
    {
      TlgWrite((TraceLoggingHProvider)&dword_1C008F0E8, &unk_1C006B555, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( dword_1C008F0E8 > 5u )
  {
    TlgWrite((TraceLoggingHProvider)&dword_1C008F0E8, &unk_1C006B57A, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
