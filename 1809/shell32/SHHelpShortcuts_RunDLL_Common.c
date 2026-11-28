/*
 * XREFs of SHHelpShortcuts_RunDLL_Common @ 0x1801E3590
 * Callers:
 *     ?SHHelpShortcuts_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x1801E3480 (-SHHelpShortcuts_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?SHHelpShortcuts_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801E3530 (-SHHelpShortcuts_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     SHInvokePrinterCommandW @ 0x1801B9E10 (SHInvokePrinterCommandW.c)
 *     InvokeFolderPidl @ 0x1801F3788 (InvokeFolderPidl.c)
 *     SHNetConnectionDialog @ 0x180248370 (SHNetConnectionDialog.c)
 */

void __fastcall SHHelpShortcuts_RunDLL_Common(HWND hwnd, __int64 a2, const WCHAR *a3)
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
    InvokeFolderPidl(v5);
    return;
  }
  if ( CompareStringOrdinal(a3, -1, L"FontsFolder", -1, 0) == 2 )
  {
    v5 = 20;
    goto LABEL_7;
  }
  if ( CompareStringOrdinal(a3, -1, L"Connect", -1, 0) == 2 )
  {
    SHNetConnectionDialog(hwnd, 0LL, 1LL);
  }
  else
  {
    if ( CompareStringOrdinal(a3, -1, L"Disconnect", -1, 0) != 2 )
      return;
    WNetDisconnectDialog(hwnd, 1u);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
}
