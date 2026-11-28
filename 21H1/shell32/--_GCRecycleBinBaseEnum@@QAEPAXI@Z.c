/*
 * XREFs of ??_GCRecycleBinBaseEnum@@QAEPAXI@Z @ 0x69C530A7
 * Callers:
 *     ?Release@CRecycleBinBaseEnum@@UAGKXZ @ 0x69C53BC0 (-Release@CRecycleBinBaseEnum@@UAGKXZ.c)
 * Callees:
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HANDLE *__thiscall CRecycleBinBaseEnum::`scalar deleting destructor'(HANDLE *this, unsigned int a2)
{
  CRecycleBinBase *v3; // eax

  *this = &CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset(this);
  v3 = (CRecycleBinBase *)this[2];
  this[2] = 0;
  if ( v3 )
    CRecycleBinBase::Release(v3);
  operator delete(this);
  return this;
}
