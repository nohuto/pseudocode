/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x180047720
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800461C4 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800C7904 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     _lambda_d0de572d0e28d0e8b6bb8fedda678bbf_::_lambda_invoker_cdecl_ @ 0x1800CBB30 (_lambda_d0de572d0e28d0e8b6bb8fedda678bbf_--_lambda_invoker_cdecl_.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x180123520 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x180123530 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x180123540 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x180123550 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x180123560 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x180123570 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x180123580 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     WOWShellExecute @ 0x1801BD400 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x18004777C (--1CShellExecute@@AEAA@XZ.c)
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
