/*
 * XREFs of ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z @ 0x180066878
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800C0170 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFSIconOverlayManager::CompareIconOverlayCLSID(
        const struct FSIconOverlay *a1,
        const struct FSIconOverlay *a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)a1 + 1) - *((_QWORD *)a2 + 1);
  if ( !v2 )
    v2 = *((_QWORD *)a1 + 2) - *((_QWORD *)a2 + 2);
  return v2 != 0;
}
