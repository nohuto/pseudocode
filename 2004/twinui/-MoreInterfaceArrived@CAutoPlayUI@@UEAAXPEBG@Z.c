/*
 * XREFs of ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x18014BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z @ 0x180153334 (-MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z.c)
 */

void __fastcall CAutoPlayUI::MoreInterfaceArrived(CAutoPlayUI *this, const unsigned __int16 *a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  CAutoplayDialog::MoreInterfaceArrived(*((CAutoplayDialog **)this + 2), a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
