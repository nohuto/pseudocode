/*
 * XREFs of ??_GCFilterCondition@@AAEPAXI@Z @ 0x69A1FE37
 * Callers:
 *     ?Release@CFilterCondition@@UAGKXZ @ 0x69A21380 (-Release@CFilterCondition@@UAGKXZ.c)
 * Callees:
 *     ??1CFilterCondition@@AAE@XZ @ 0x69A1FD41 (--1CFilterCondition@@AAE@XZ.c)
 */

CFilterCondition *__thiscall CFilterCondition::`scalar deleting destructor'(CFilterCondition *this, unsigned int a2)
{
  HANDLE ProcessHeap; // eax

  CFilterCondition::~CFilterCondition(this);
  if ( this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
