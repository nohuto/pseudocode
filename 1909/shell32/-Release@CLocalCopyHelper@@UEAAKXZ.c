/*
 * XREFs of ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x1802F49D0
 * Callers:
 *     ?Release@CLocalCopyHelper@@W7EAAKXZ @ 0x18011D850 (-Release@CLocalCopyHelper@@W7EAAKXZ.c)
 *     ?Release@CLocalCopyHelper@@WBA@EAAKXZ @ 0x18011D860 (-Release@CLocalCopyHelper@@WBA@EAAKXZ.c)
 *     CLocalCopyHelper_CreateInstance @ 0x1802F5BC0 (CLocalCopyHelper_CreateInstance.c)
 * Callees:
 *     ??_GCLocalCopyHelper@@IEAAPEAXI@Z @ 0x1802F2F70 (--_GCLocalCopyHelper@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Release(CLocalCopyHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CLocalCopyHelper::`scalar deleting destructor'(this);
  return v1;
}
