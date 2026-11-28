/*
 * XREFs of SHELL32_GetIconOverlayManager @ 0x180080380
 * Callers:
 *     <none>
 * Callees:
 *     IconOverlayManagerInit @ 0x18008040C (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_GetIconOverlayManager(_QWORD *a1)
{
  unsigned int v2; // ebx

  *a1 = 0LL;
  v2 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18067B0A0 + 40LL))(qword_18067B0A0, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067B0A0 + 8LL))(qword_18067B0A0);
    v2 = 0;
    *a1 = qword_18067B0A0;
  }
  return v2;
}
