/*
 * XREFs of HidpIrpMajorPnp @ 0x1C002B1F0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      70,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
    v4 = HidpPdoPnp(a1, v2);
  else
    v4 = HidpFdoPnp(a1, v2);
  v6 = v4;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      4,
      71,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return v6;
}
