/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x180324700
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800DC920 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1803248A0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CZeroInitNew::operator delete(this);
  return this;
}
