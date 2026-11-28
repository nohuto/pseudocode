/*
 * XREFs of HidpIrpMajorPnp @ 0x1C002D7C0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      71,
      (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
    v4 = HidpPdoPnp(a1, v2);
  else
    v4 = HidpFdoPnp(a1, v2);
  v6 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      4,
      72,
      (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
  }
  return v6;
}
