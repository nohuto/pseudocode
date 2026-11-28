/*
 * XREFs of IPSecTraceCapabilitiesV2 @ 0x1C0179B38
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0178E50 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01794DC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C016B008 (WPP_SF_DDDD.c)
 *     WPP_SF_DDddddddddddd @ 0x1C0179C9C (WPP_SF_DDddddddddddd.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceCapabilitiesV2(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax
  unsigned __int8 v3; // dl
  __int64 v4; // [rsp+20h] [rbp-78h]
  __int64 v5; // [rsp+28h] [rbp-70h]
  __int64 v6; // [rsp+30h] [rbp-68h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = (PDEVICE_OBJECT *)&retaddr;
  v3 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v3 >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 && *(_DWORD *)(a1 + 64) == 2 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( v3 >= 5u )
      {
        WPP_SF_DDddddddddddd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int8 *)(a1 + 85),
          *(unsigned __int8 *)(a1 + 84),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
          *(_DWORD *)(a1 + 72),
          *(_BYTE *)(a1 + 76),
          *(_BYTE *)(a1 + 77),
          *(_BYTE *)(a1 + 78),
          *(_BYTE *)(a1 + 79),
          *(_BYTE *)(a1 + 80),
          *(_BYTE *)(a1 + 81),
          *(_BYTE *)(a1 + 82),
          *(_BYTE *)(a1 + 83),
          *(_BYTE *)(a1 + 84),
          *(_BYTE *)(a1 + 85),
          *(_BYTE *)(a1 + 86));
        result = &WPP_GLOBAL_Control;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        LODWORD(v6) = *(_DWORD *)(a1 + 100);
        LODWORD(v5) = *(_DWORD *)(a1 + 96);
        LODWORD(v4) = *(_DWORD *)(a1 + 92);
        return (PDEVICE_OBJECT *)WPP_SF_DDDD(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0xDu,
                                   (__int64)&WPP_ac39c070950932038bf147333ac88aa1_Traceguids,
                                   *(_DWORD *)(a1 + 88),
                                   v4,
                                   v5,
                                   v6);
      }
    }
  }
  return result;
}
