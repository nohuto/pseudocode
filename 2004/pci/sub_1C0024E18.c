/*
 * XREFs of sub_1C0024E18 @ 0x1C0024E18
 * Callers:
 *     sub_1C000E45C @ 0x1C000E45C (sub_1C000E45C.c)
 *     sub_1C001DA00 @ 0x1C001DA00 (sub_1C001DA00.c)
 * Callees:
 *     sub_1C0024C00 @ 0x1C0024C00 (sub_1C0024C00.c)
 */

__int64 __fastcall sub_1C0024E18(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v3; // bp

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( *(_DWORD *)(a1 + 32) )
    v2 = sub_1C0024C00(a1, 1, 1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v3);
  return v2;
}
