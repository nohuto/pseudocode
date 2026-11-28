/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x1800D55B0
 * Callers:
 *     CShellDispatch_CreateInstance @ 0x1800D5340 (CShellDispatch_CreateInstance.c)
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x1800F8A30 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x1800F8A40 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18048A4BC (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1u);
  return v1;
}
