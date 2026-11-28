/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x18007B65C
 * Callers:
 *     RefreshOverlayImages @ 0x18007B5FC (RefreshOverlayImages.c)
 *     SHELL32_GetIconOverlayManager @ 0x1800A9E00 (SHELL32_GetIconOverlayManager.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E1530 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180285D00 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x18007B6E4 (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18067E3E0 + 40LL))(qword_18067E3E0, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067E3E0 + 8LL))(qword_18067E3E0);
    v4 = 0;
    *a2 = qword_18067E3E0;
  }
  return v4;
}
