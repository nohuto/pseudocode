/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x18008987C
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x180089830 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x1800FB170 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x1800FB2D0 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x1800898B8 (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x1800899A8 (CalcClientTimeZoneIdAndBias.c)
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
