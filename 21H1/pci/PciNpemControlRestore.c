/*
 * XREFs of PciNpemControlRestore @ 0x1C0024C38
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C001037C (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001D800 (ExpressCompatibilityRestorePortRegisters.c)
 * Callees:
 *     PciNpemControlReadModifyWriteSync @ 0x1C0024A00 (PciNpemControlReadModifyWriteSync.c)
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v3; // bp

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( *(_DWORD *)(a1 + 32) )
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v3);
  return v2;
}
