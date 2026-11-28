/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x18008EFBC
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18008EB70 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18008EDF0 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x180285990 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067E3E0 + 48LL))(qword_18067E3E0);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
