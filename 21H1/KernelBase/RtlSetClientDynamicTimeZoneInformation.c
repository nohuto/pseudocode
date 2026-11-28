/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x18008B5AC
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x18008B560 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x180105B00 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x180105C60 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x18008B5EC (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18008B6E0 (CalcClientTimeZoneIdAndBias.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  CalcClientTimeZoneIdAndBias(MessageBuffer, v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 >= 0 )
    return 1LL;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
