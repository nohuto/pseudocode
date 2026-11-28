/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x180101B30
 * Callers:
 *     CShellDispatch_CreateInstance @ 0x180101A20 (CShellDispatch_CreateInstance.c)
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x180124730 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x180124740 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x180103278 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1u);
  return v1;
}
