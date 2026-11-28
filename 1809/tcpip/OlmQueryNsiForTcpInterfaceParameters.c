/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x1C00CF534
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00CED28 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x1C00CF63C (OlmValidateTcpInterfaceParameters.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, __int64 a2)
{
  bool v4; // si
  int v5; // ebx
  __int16 v6; // ax

  if ( !a2 )
    return 3221225485LL;
  v4 = (int)NsiGetAllParameters(0LL, qword_1C02069C8, 1LL) >= 0;
  v5 = NetioRegSyncInterface(a1, &TlInterfaceRegKeyMapping, 2LL, a2, 8);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_8f9d6c4cdc7736795a24eebbe993182c_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_8f9d6c4cdc7736795a24eebbe993182c_Traceguids);
  }
  if ( v5 < 0 && !v4 )
    return (unsigned int)v5;
  v6 = *(_WORD *)(a2 + 2);
  if ( v6 != -1 )
    *(_WORD *)(a2 + 2) = 100 * v6;
  return (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) == 0 ? 0xC000000D : 0;
}
