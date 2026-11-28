/*
 * XREFs of IpDetachNsiClient @ 0x1C0176B20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0176974 (WPP_SF_s_ea_1C0176974.c)
 */

__int64 __fastcall IpDetachNsiClient(_QWORD *a1)
{
  __int64 v1; // r9

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 17432)) == 1 )
  {
    *(_QWORD *)(v1 + 17424) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x24u,
        (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        *(const char **)(v1 + 8));
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        *(const char **)(v1 + 8));
    }
    return 259LL;
  }
}
