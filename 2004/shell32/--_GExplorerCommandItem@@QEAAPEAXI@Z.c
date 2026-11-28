/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x18035D3C0
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180104B60 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035D590 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
