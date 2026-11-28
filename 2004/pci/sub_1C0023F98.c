/*
 * XREFs of sub_1C0023F98 @ 0x1C0023F98
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 * Callees:
 *     sub_1C0004120 @ 0x1C0004120 (sub_1C0004120.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0023310 @ 0x1C0023310 (sub_1C0023310.c)
 *     sub_1C00237C0 @ 0x1C00237C0 (sub_1C00237C0.c)
 */

void __fastcall sub_1C0023F98(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  unsigned int v5[4]; // [rsp+20h] [rbp-428h] BYREF
  __m128 v6[64]; // [rsp+30h] [rbp-418h] BYREF

  v5[0] = 0;
  sub_1C00237C0(a1, v6, a3, v5);
  sub_1C0023310(a1, (__int64)v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1768), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  if ( (*(_DWORD *)(a1 + 1752) & 1) != 0 )
    sub_1C0004120(a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1760), v4);
}
