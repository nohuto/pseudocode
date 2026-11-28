/*
 * XREFs of ??3CZeroInitNew@@SGXPAX@Z @ 0x6996EA48
 * Callers:
 *     ??3CZeroInitNew@@SGXPAXABUnothrow_t@std@@@Z @ 0x69982760 (--3CZeroInitNew@@SGXPAXABUnothrow_t@std@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CZeroInitNew::operator delete(void *this)
{
  HANDLE ProcessHeap; // eax

  if ( this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
}
