/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x18005F9CC
 * Callers:
 *     SHELL32_GetIconOverlayManager @ 0x18004E9F0 (SHELL32_GetIconOverlayManager.c)
 *     RefreshOverlayImages @ 0x18005F96C (RefreshOverlayImages.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E9994 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180285470 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x18005FA54 (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18067E3C0 + 40LL))(qword_18067E3C0, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067E3C0 + 8LL))(qword_18067E3C0);
    v4 = 0;
    *a2 = qword_18067E3C0;
  }
  return v4;
}
