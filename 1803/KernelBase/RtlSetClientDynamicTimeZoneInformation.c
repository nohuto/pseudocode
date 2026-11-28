/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x1800E6C04
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x1800E6C50 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x1800E6CA0 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x1800E6E00 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CalcClientTimeZoneIdAndBias @ 0x1800E66F4 (CalcClientTimeZoneIdAndBias.c)
 *     CsrBasepSetClientTimeZoneInformation @ 0x1800EBE88 (CsrBasepSetClientTimeZoneInformation.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v3; // eax
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF

  CalcClientTimeZoneIdAndBias((__int64)MessageBuffer, v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 >= 0 )
    return 1LL;
  v3 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v3);
  return 0LL;
}
