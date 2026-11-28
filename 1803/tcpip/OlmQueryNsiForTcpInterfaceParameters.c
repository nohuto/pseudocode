/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x1C0102CB0
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C01043A4 (OlmValidateTcpInterfaceParameters.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, __int64 a2)
{
  bool v5; // si
  int v6; // eax
  int v7; // ebx
  __int16 v8; // ax

  if ( !a2 )
    return 3221225485LL;
  v5 = (int)NsiGetAllParameters(0LL, qword_1C01E99A8, 1LL) >= 0;
  v6 = NetioRegSyncInterface(a1, &TlInterfaceRegKeyMapping, 2LL, a2, 8, a2, 6, 0LL, 0, 0LL, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_9a936154024f335708b82e8806fb8444_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_9a936154024f335708b82e8806fb8444_Traceguids, v6);
  }
  if ( v7 < 0 && !v5 )
    return (unsigned int)v7;
  v8 = *(_WORD *)(a2 + 2);
  if ( v8 != -1 )
    *(_WORD *)(a2 + 2) = 100 * v8;
  return (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) == 0 ? 0xC000000D : 0;
}
