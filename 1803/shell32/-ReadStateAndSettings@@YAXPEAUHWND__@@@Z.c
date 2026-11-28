/*
 * XREFs of ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x18041E998
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18041DE20 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ReadStateAndSettings(HWND a1)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 16) + 36LL) = 0;
  ReadCabinetState((CABINETSTATE *)WindowLongPtrW, 12);
}
