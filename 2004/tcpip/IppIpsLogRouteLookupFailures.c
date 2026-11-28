/*
 * XREFs of IppIpsLogRouteLookupFailures @ 0x1C01715EC
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C016E460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F2B0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     WPP_SF_sS_IPV4_DDDd @ 0x1C0172C34 (WPP_SF_sS_IPV4_DDDd.c)
 *     WPP_SF_sS_IPV6_DDDd @ 0x1C0172D64 (WPP_SF_sS_IPV6_DDDd.c)
 */

PDEVICE_OBJECT *__fastcall IppIpsLogRouteLookupFailures(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  PDEVICE_OBJECT *result; // rax

  if ( *(char **)(a3 + 40) == Ipv4Global )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_sS_IPV4_DDDd(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 (int)a1 + 28,
                                 a3,
                                 a2,
                                 a1 + 28,
                                 a4,
                                 a5,
                                 a6,
                                 *(_DWORD *)a3,
                                 a7);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_sS_IPV6_DDDd(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 (int)a1 + 28,
                                 a3,
                                 a2,
                                 a1 + 28,
                                 a4,
                                 a5,
                                 a6,
                                 *(_DWORD *)a3,
                                 a7);
    }
  }
  return result;
}
