/*
 * XREFs of IppGetHostRouteRW @ 0x1C0165364
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01633A4 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppFindUnicastRouteUnderLock @ 0x1C0089D4C (IppFindUnicastRouteUnderLock.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppDeleteUnicastRoute @ 0x1C0156C58 (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppGetHostRouteRW(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rbx
  bool v10; // al
  bool v11; // al
  unsigned __int16 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = a2;
  v5 = *(_QWORD **)(a1 + 16);
  v12 = 0;
  v6 = *v2;
  v13 = 0LL;
  v7 = *(_QWORD *)(v6 + 40);
  LOBYTE(a2) = 8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v7 + 168))(
    *v5,
    a2,
    0LL,
    0LL,
    v14,
    &v12);
  result = IppFindUnicastRouteUnderLock((__int64)v14, v12, *v2, (__int64)v2, **(_QWORD **)(a1 + 16), &v13);
  v9 = v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)(v13 + 28) & 1) == 0 )
    {
      *(_DWORD *)(v3 + 12) = 256;
      *(_DWORD *)(v3 + 4) = -1;
      *(_DWORD *)(v3 + 8) = -1;
      *(_BYTE *)(v3 + 24) = *(_BYTE *)(v9 + 29) & 1;
      v10 = (*(_BYTE *)(v9 + 29) & 2) != 0;
      *(_BYTE *)(v3 + 26) = 0;
      *(_BYTE *)(v3 + 25) = v10;
      v11 = (*(_BYTE *)(v9 + 28) & 2) != 0;
      *(_BYTE *)(v3 + 23) = 1;
      *(_BYTE *)(v3 + 22) = v11;
      IppDeleteUnicastRoute(*v2, v9);
    }
    return IppDereferenceRoute(v9);
  }
  return result;
}
