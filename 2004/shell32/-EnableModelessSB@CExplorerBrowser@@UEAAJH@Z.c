/*
 * XREFs of ?EnableModelessSB@CExplorerBrowser@@UEAAJH@Z @ 0x180278690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::EnableModelessSB(CExplorerBrowser *this, int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  bool v5; // zf

  v4 = a2 != 0 ? -1 : 1;
  v5 = v4 + *((_DWORD *)this + 100) == 0;
  *((_DWORD *)this + 100) += v4;
  IUnknown_EnableModeless(*((_QWORD *)this + 13), v5, a3, a4);
  return 0LL;
}
