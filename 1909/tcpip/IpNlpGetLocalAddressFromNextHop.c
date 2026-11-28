/*
 * XREFs of IpNlpGetLocalAddressFromNextHop @ 0x1C0185EB0
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IpNlpGetLocalAddressFromNextHop(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  __int64 v3; // r11

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD **)a1;
  if ( *(_DWORD *)v1 != 1634496585 )
    return 3221225485LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1);
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v2[5] + 4LL) << 6) + *v2 + 532),
    2u);
  *(_QWORD *)(v3 + 16) = v1;
  return 0LL;
}
