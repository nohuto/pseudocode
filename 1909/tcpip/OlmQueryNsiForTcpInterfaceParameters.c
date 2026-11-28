/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x1C00C5990
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00C53F8 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x1C00C5A98 (OlmValidateTcpInterfaceParameters.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, __int64 a2)
{
  bool v4; // si
  int v5; // eax
  int v6; // ebx
  __int16 v7; // ax
  __int64 v9; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
    return 3221225485LL;
  v9 = a1;
  v4 = (int)NsiGetAllParameters(0LL, qword_1C020A728, 1LL, &v9, 8, a2, 6, 0LL, 0, 0LL, 0) >= 0;
  v5 = NetioRegSyncInterface(a1, &TlInterfaceRegKeyMapping, 2LL, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_8f9d6c4cdc7736795a24eebbe993182c_Traceguids,
        (unsigned int)v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_8f9d6c4cdc7736795a24eebbe993182c_Traceguids);
  }
  if ( v6 < 0 && !v4 )
    return (unsigned int)v6;
  v7 = *(_WORD *)(a2 + 2);
  if ( v7 != -1 )
    *(_WORD *)(a2 + 2) = 100 * v7;
  return (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) == 0 ? 0xC000000D : 0;
}
