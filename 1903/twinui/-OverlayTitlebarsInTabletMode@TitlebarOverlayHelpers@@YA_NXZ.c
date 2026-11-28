/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801F9320
 * Callers:
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x1801F95F0 (-v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1801F9770 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000E754 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x1800575E8 (SHRegGetUSDWORDW.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180057940 (-IsPPIEdition@@YA_NXZ.c)
 */

char __fastcall TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode()
{
  TRIBIT v0; // eax
  char v1; // bl
  int USDWORDW; // eax

  v0 = `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay;
  v1 = 0;
  if ( `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay == TRIBIT_UNDEFINED )
  {
    USDWORDW = SHRegGetUSDWORDW(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"AllowTitlebarOverlay",
                 0xFFFFFFFF);
    if ( USDWORDW == -1 )
    {
      if ( IsPPIEdition() )
      {
        `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = TRIBIT_FALSE;
        return v1;
      }
      v0 = TRIBIT_TRUE;
    }
    else
    {
      v0 = 2 - (USDWORDW != 0);
    }
    `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = v0;
  }
  if ( v0 == TRIBIT_TRUE )
    return TabletModeHelpers::IsTabletMode();
  return v1;
}
