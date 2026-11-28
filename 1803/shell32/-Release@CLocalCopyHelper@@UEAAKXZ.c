/*
 * XREFs of ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x180294200
 * Callers:
 *     ?Release@CLocalCopyHelper@@W7EAAKXZ @ 0x1800F13B0 (-Release@CLocalCopyHelper@@W7EAAKXZ.c)
 *     ?Release@CLocalCopyHelper@@WBA@EAAKXZ @ 0x1800F13C0 (-Release@CLocalCopyHelper@@WBA@EAAKXZ.c)
 *     CLocalCopyHelper_CreateInstance @ 0x180295220 (CLocalCopyHelper_CreateInstance.c)
 * Callees:
 *     ??_GCLocalCopyHelper@@IEAAPEAXI@Z @ 0x180292958 (--_GCLocalCopyHelper@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Release(CLocalCopyHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CLocalCopyHelper::`scalar deleting destructor'(this);
  return v1;
}
