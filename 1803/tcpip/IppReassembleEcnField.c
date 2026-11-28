/*
 * XREFs of IppReassembleEcnField @ 0x1C016A9E8
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C016B008 (WPP_SF_DDDD.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d

  v1 = *(_DWORD *)(a1 + 176);
  if ( ((v1 >> 3) & 1) != 0 )
  {
    if ( (v1 & 1) == 0 && (v1 & 6) != 6 )
      return 3LL;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 0LL;
    }
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v4 = 14LL;
LABEL_22:
    WPP_SF_DDDD(v3, v4, &WPP_9c72b11b3c9a30d25212c480ead7e94a_Traceguids);
    return 0LL;
  }
  if ( (v1 & 6) == 6 || (v1 & 6) != 0 && (v1 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 0LL;
    }
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v4 = 15LL;
    goto LABEL_22;
  }
  v5 = (v1 & 0xF) - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
      return 1LL;
    result = 2LL;
    v7 = v6 - 2;
    if ( !v7 )
      return result;
    if ( v7 == 4 )
      return 3LL;
  }
  return 0LL;
}
