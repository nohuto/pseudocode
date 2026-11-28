/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x18008E318
 * Callers:
 *     RefreshOverlayImages @ 0x18008E288 (RefreshOverlayImages.c)
 *     SHELL32_GetIconOverlayManager @ 0x18009F4D0 (SHELL32_GetIconOverlayManager.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800DBE8C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180235D50 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180321FF0 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x18008E39C (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_1805FC100 + 40LL))(
        qword_1805FC100,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_1805FC100 + 8LL))(qword_1805FC100);
    v4 = 0;
    *a2 = qword_1805FC100;
  }
  return v4;
}
