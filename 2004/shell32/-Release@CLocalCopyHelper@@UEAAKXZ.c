/*
 * XREFs of ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x180326CB0
 * Callers:
 *     ?Release@CLocalCopyHelper@@W7EAAKXZ @ 0x180131490 (-Release@CLocalCopyHelper@@W7EAAKXZ.c)
 *     ?Release@CLocalCopyHelper@@WBA@EAAKXZ @ 0x1801314A0 (-Release@CLocalCopyHelper@@WBA@EAAKXZ.c)
 *     CLocalCopyHelper_CreateInstance @ 0x180327C90 (CLocalCopyHelper_CreateInstance.c)
 * Callees:
 *     ??_GCLocalCopyHelper@@IEAAPEAXI@Z @ 0x18032529C (--_GCLocalCopyHelper@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Release(CLocalCopyHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CLocalCopyHelper::`scalar deleting destructor'(this);
  return v1;
}
