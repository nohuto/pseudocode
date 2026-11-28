/*
 * XREFs of IpIpsProviderReferenceNextHop @ 0x1C016FE30
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     WPP_SF_S @ 0x1C0137020 (WPP_SF_S.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C016E848 (IpIpsAcquireClientRundownProtection.c)
 */

char __fastcall IpIpsProviderReferenceNextHop(__int64 a1, __int64 a2)
{
  if ( IpIpsAcquireClientRundownProtection(a1) )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x44u,
        (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
        (const wchar_t *)(a1 + 28));
    }
    return 0;
  }
}
