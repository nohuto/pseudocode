/*
 * XREFs of ?close@window_dc@wil@@SAXU12@@Z @ 0x1802D2BB8
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802B0C0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@Z$1-close.c)
 *     ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802D31D0 (-s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::window_dc::close(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 8), *(HDC *)a1);
}
