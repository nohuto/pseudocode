/*
 * XREFs of EEL_EtwEventHandler @ 0x1C0159E60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02658CC (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C0265A24 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // ebx
  _OWORD pData[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&stru_1C008E2F0);
  if ( dword_1C008E328 )
  {
    pData[0] = xmmword_1C008E330;
    pData[2] = xmmword_1C008E350;
    pData[1] = xmmword_1C008E340;
    EEL_PolicyUpdate_WriteEvent(pData);
  }
  if ( dword_1C008E360 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&stru_1C008E2F0);
  if ( ControlCode )
  {
    v7 = ControlCode - 1;
    if ( v7 )
    {
      if ( v7 == 1 && dword_1C008E0B0 > 5u )
        TlgWrite((TraceLoggingHProvider)&dword_1C008E0B0, &unk_1C006A7C5, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else if ( dword_1C008E0B0 > 5u )
    {
      TlgWrite((TraceLoggingHProvider)&dword_1C008E0B0, &unk_1C006A7E8, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( dword_1C008E0B0 > 5u )
  {
    TlgWrite((TraceLoggingHProvider)&dword_1C008E0B0, &unk_1C006A80D, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
