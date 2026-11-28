/*
 * XREFs of ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x18026BEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedCriticalSection::LeaveCriticalSection(CRefCountedCriticalSection *this)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
