/*
 * XREFs of ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x18021E8A0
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
