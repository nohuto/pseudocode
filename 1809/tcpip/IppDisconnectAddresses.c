/*
 * XREFs of IppDisconnectAddresses @ 0x1C009F240
 * Callers:
 *     IppDisconnectInterface @ 0x1C009F1E8 (IppDisconnectInterface.c)
 * Callees:
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Ds @ 0x1C018657C (WPP_SF_Ds.c)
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
