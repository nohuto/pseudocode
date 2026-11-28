/*
 * XREFs of IPSecValidateAhInboundOnInit @ 0x1C02488D4
 * Callers:
 *     IpSecAhInitInbound @ 0x1C019F174 (IpSecAhInitInbound.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 */

__int64 __fastcall IPSecValidateAhInboundOnInit(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r11
  unsigned int v5; // r10d
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // dx

  v4 = a2;
  v5 = 1;
  if ( (unsigned __int64)a2 + 12 > a4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0;
    }
    v7 = 11;
LABEL_16:
    WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_3a707f60ecb138636b5cdc61c446eb4a_Traceguids);
    return 0;
  }
  v8 = 4 * (*(unsigned __int8 *)(a1 + 1) + 2);
  if ( v4 + a3 + 12LL != v8 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0;
    }
    v7 = 12;
    goto LABEL_16;
  }
  if ( v8 > a4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0;
    }
    v7 = 13;
    goto LABEL_16;
  }
  return v5;
}
