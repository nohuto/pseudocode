/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x180080310
 * Callers:
 *     RefreshOverlayImages @ 0x1800802BC (RefreshOverlayImages.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E0830 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x18027EB20 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180385670 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x18008040C (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18067B0A0 + 40LL))(qword_18067B0A0, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067B0A0 + 8LL))(qword_18067B0A0);
    v4 = 0;
    *a2 = qword_18067B0A0;
  }
  return v4;
}
