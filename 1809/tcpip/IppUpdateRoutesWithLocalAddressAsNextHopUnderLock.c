/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00B3EE4
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C00B1044 (IppFindUnicastRouteUnderLock.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppRouteTrace @ 0x1C00B29B0 (IppRouteTrace.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  unsigned __int16 v4; // r15
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  unsigned __int16 v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v3 = *(_QWORD *)v1;
  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids);
    v5 = *(_QWORD *)(v3 + 40);
  }
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v5 + 176))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v12,
    &v9);
  result = IppFindUnicastRouteUnderLock((__int64)v12, v9, v3, v1, **(_QWORD **)(a1 + 16), &v10);
  if ( (int)result >= 0 )
  {
    v7 = v10;
    if ( **(_DWORD **)(v10 + 144) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v12, v9, v3, v1, (__int64)&in6addr_any, &v11) < 0 )
      {
        IppRouteTrace(
          4u,
          (__int64)"Clearing NextHop of route",
          *(char **)(v3 + 40),
          (__int64)&in6addr_any,
          0,
          v1,
          v7 + 160);
        v8 = *(_DWORD **)(v7 + 144);
        if ( *v8 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v8);
        }
        else if ( *v8 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v8);
        }
        *(_QWORD *)(v7 + 144) = 0LL;
        memset((void *)(v7 + 160), 0, v4);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
        v7 = v10;
      }
      else
      {
        IppDereferenceRoute(v11);
      }
    }
    return IppDereferenceRoute(v7);
  }
  return result;
}
