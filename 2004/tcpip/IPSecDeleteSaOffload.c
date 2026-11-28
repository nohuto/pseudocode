/*
 * XREFs of IPSecDeleteSaOffload @ 0x1C024D684
 * Callers:
 *     IPSecDestroySa @ 0x1C023C820 (IPSecDestroySa.c)
 *     IPSecClearSaOffload @ 0x1C024D468 (IPSecClearSaOffload.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     IPSecTraceSaV4 @ 0x1C024C880 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024CB6C (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C024D5DC (IPSecDeRefOffloadParams.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C024DBD0 (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecDeleteSaOffload(__int64 a1, __int64 a2)
{
  int v3; // esi
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( (unsigned __int8)IPSecIsValidOffloadStateChange(*(unsigned int *)(a1 + 868), a2) )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = *(_QWORD *)(a1 + 896);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) + 8LL);
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids,
            *(_DWORD *)(a1 + 216),
            v9);
        }
        if ( *(_DWORD *)(a1 + 120) == 4 )
          IPSecTraceSaV4(a1, v5);
        else
          IPSecTraceSaV6(a1);
        IPSecDeRefOffloadParams(v6, (volatile signed __int32 **)(a1 + 896));
        v7 = gIPSecIfdbEpoch;
        *(_QWORD *)(a1 + 896) = 0LL;
        *(_DWORD *)(a1 + 864) = v7;
        *(_DWORD *)(a1 + 868) = v3;
      }
    }
  }
  return 0LL;
}
