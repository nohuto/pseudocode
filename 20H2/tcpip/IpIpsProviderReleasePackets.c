/*
 * XREFs of IpIpsProviderReleasePackets @ 0x1C016FEC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0137020 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax

  NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x38u,
                               (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
