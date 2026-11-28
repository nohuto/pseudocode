/*
 * XREFs of SHHelpShortcuts_RunDLLW_0 @ 0x180209DA0
 * Callers:
 *     SHHelpShortcuts_RunDLLA @ 0x180209C90 (SHHelpShortcuts_RunDLLA.c)
 *     SHHelpShortcuts_RunDLLW @ 0x180209D40 (SHHelpShortcuts_RunDLLW.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHInvokePrinterCommandW @ 0x1801DB710 (SHInvokePrinterCommandW.c)
 *     sub_18021A6CC @ 0x18021A6CC (sub_18021A6CC.c)
 *     SHELL32_160 @ 0x180275B00 (SHELL32_160.c)
 */

void __fastcall SHHelpShortcuts_RunDLLW_0(HWND hwnd, __int64 a2, const WCHAR *a3)
{
  int v5; // ecx

  if ( CompareStringOrdinal(a3, -1, L"AddPrinter", -1, 0) == 2 )
  {
    SHInvokePrinterCommandW(hwnd, 0, L"WinUtils_NewObject", 0LL, 1);
    return;
  }
  if ( CompareStringOrdinal(a3, -1, L"PrintersFolder", -1, 0) == 2 )
  {
    v5 = 4;
LABEL_7:
    sub_18021A6CC(v5);
    return;
  }
  if ( CompareStringOrdinal(a3, -1, L"FontsFolder", -1, 0) == 2 )
  {
    v5 = 20;
    goto LABEL_7;
  }
  if ( CompareStringOrdinal(a3, -1, L"Connect", -1, 0) == 2 )
  {
    SHELL32_160(hwnd, 0LL, 1LL);
  }
  else
  {
    if ( CompareStringOrdinal(a3, -1, L"Disconnect", -1, 0) != 2 )
      return;
    WNetDisconnectDialog(hwnd, 1u);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
}
