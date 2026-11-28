/*
 * XREFs of ??_GCAggregatedUnknown@@MAEPAXI@Z @ 0x69B10C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAggregatedUnknown *__thiscall CAggregatedUnknown::`scalar deleting destructor'(CAggregatedUnknown *this, char a2)
{
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
