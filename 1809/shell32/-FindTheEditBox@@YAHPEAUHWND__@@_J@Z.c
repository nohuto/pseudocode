/*
 * XREFs of ?FindTheEditBox@@YAHPEAUHWND__@@_J@Z @ 0x18027F5E0
 * Callers:
 *     <none>
 * Callees:
 *     SHLimitInputEdit @ 0x1802803C0 (SHLimitInputEdit.c)
 */

__int64 __fastcall FindTheEditBox(HWND a1, __int64 a2)
{
  *(_DWORD *)a2 = SHLimitInputEdit(a1, *(IShellFolder **)(a2 + 8));
  return 0LL;
}
