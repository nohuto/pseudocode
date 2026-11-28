/*
 * XREFs of ?Release@CSecurityEditor@@UEAAKXZ @ 0x18027E370
 * Callers:
 *     CSecurityEditor_CreateInstance @ 0x18027F7D0 (CSecurityEditor_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CSecurityEditor::Release(CSecurityEditor *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSecurityEditor::`vftable';
    operator delete(this);
  }
  return v1;
}
