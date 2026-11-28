/*
 * XREFs of ??_GCFSItemResourcesEnum@@AAEPAXI@Z @ 0x69C12066
 * Callers:
 *     ?Release@CFSItemResourcesEnum@@UAGKXZ @ 0x69C154C0 (-Release@CFSItemResourcesEnum@@UAGKXZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HDSA *__thiscall CFSItemResourcesEnum::`scalar deleting destructor'(HDSA *this, unsigned int a2)
{
  *this = (HDSA)&CFSItemResourcesEnum::`vftable';
  if ( this[2] )
  {
    DSA_Destroy(this[2]);
    this[2] = 0;
  }
  operator delete(this);
  return this;
}
