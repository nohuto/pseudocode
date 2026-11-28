/*
 * XREFs of sub_1C0022B00 @ 0x1C0022B00
 * Callers:
 *     sub_1C001C774 @ 0x1C001C774 (sub_1C001C774.c)
 *     sub_1C00620C4 @ 0x1C00620C4 (sub_1C00620C4.c)
 * Callees:
 *     sub_1C00224D8 @ 0x1C00224D8 (sub_1C00224D8.c)
 */

void __fastcall sub_1C0022B00(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // edx
  KIRQL v5; // si

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(_DWORD *)(a1 + 1752);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 1752) = v4 & 0xFFFFFFF7;
    sub_1C00224D8(a1);
  }
  if ( *(_BYTE *)(a1 + 1736) )
    *(_DWORD *)(a1 + 1752) &= ~2u;
  KeReleaseSpinLock(v1, v5);
}
