/*
 * XREFs of ?Release@CSimpleReconcileInitiator@@UEAAKXZ @ 0x1804F52A0
 * Callers:
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x1804F5034 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::Release(CSimpleReconcileInitiator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSimpleReconcileInitiator::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
