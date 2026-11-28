/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x18008BB9C
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x18008BB50 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x180105B60 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x180105CC0 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x18008BBDC (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18008BCD0 (CalcClientTimeZoneIdAndBias.c)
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
