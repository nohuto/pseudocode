/*
 * XREFs of ?Release@CShellSearchExt@@UEAAKXZ @ 0x18030DB60
 * Callers:
 *     ?Release@CShellSearchExt@@W7EAAKXZ @ 0x1800F2AF0 (-Release@CShellSearchExt@@W7EAAKXZ.c)
 *     CShellSearchExt_CreateInstance @ 0x18030DCD0 (CShellSearchExt_CreateInstance.c)
 * Callees:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18030D960 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellSearchExt::Release(CShellSearchExt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CShellSearchExt::`vector deleting destructor'(this, 1);
  return v1;
}
