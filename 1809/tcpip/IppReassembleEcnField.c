/*
 * XREFs of IppReassembleEcnField @ 0x1C00D2664
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C0193A94 (WPP_SF_DDDD.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // ecx
  int v3; // r8d
  __int64 result; // rax
  int v5; // r8d
  int v6; // r8d

  v1 = *(_DWORD *)(a1 + 176);
  if ( ((v1 >> 3) & 1) != 0 )
  {
    if ( (v1 & 1) != 0 || (v1 & 6) == 6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_4349ec3106483a65cfd82426916b2c4d_Traceguids,
          (*(_DWORD *)(a1 + 176) >> 3) & 1,
          (v1 >> 2) & 1,
          (v1 >> 1) & 1,
          v1 & 1);
      }
      return 0LL;
    }
    return 3LL;
  }
  if ( (v1 & 6) == 6 )
  {
    v2 = v1 & 1;
    goto LABEL_16;
  }
  if ( (v1 & 6) != 0 )
  {
    v2 = v1 & 1;
    if ( (v1 & 1) != 0 )
    {
LABEL_16:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_4349ec3106483a65cfd82426916b2c4d_Traceguids,
          0LL,
          (v1 >> 2) & 1,
          (v1 >> 1) & 1,
          v2);
      }
      return 0LL;
    }
  }
  v3 = (v1 & 0xF) - 1;
  if ( !v3 )
    return 0LL;
  v5 = v3 - 1;
  if ( !v5 )
    return 1LL;
  result = 2LL;
  v6 = v5 - 2;
  if ( v6 )
  {
    if ( v6 != 4 )
      return 0LL;
    return 3LL;
  }
  return result;
}
