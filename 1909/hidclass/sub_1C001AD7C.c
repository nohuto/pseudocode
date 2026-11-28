/*
 * XREFs of sub_1C001AD7C @ 0x1C001AD7C
 * Callers:
 *     sub_1C001CB50 @ 0x1C001CB50 (sub_1C001CB50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001AD7C(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  unsigned int v5; // edi

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v4 = *(_DWORD *)(a1 + 1772) == 0;
  *(_DWORD *)(a1 + 1648) = 2;
  if ( v4 )
  {
    v5 = 2013;
  }
  else
  {
    v5 = 2009;
    *(_BYTE *)(a1 + 1652) = 1;
  }
  KeReleaseSpinLock(v1, v3);
  return v5;
}
