/*
 * XREFs of IppDisconnectAddresses @ 0x1C007D6A4
 * Callers:
 *     IppDisconnectInterface @ 0x1C007D074 (IppDisconnectInterface.c)
 * Callees:
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Ds @ 0x1C015D1CC (WPP_SF_Ds.c)
 */

__int64 __fastcall IppDisconnectAddresses(_DWORD *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(*((_QWORD *)WPP_GLOBAL_Control + 3), 18, a3, a1[2], *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 150, v5);
    if ( !result )
      break;
    if ( *(_DWORD *)(result - 72 + 104) == 4 )
      IppNotifyAddressChange(result - 72, 0LL, 4LL);
  }
  return result;
}
