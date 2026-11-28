/*
 * XREFs of ??_GCFTAssocInfo@@EAEPAXI@Z @ 0x69C5E31A
 * Callers:
 *     ??_ECFTAssocInfo@@G3AEPAXI@Z @ 0x699B3000 (--_ECFTAssocInfo@@G3AEPAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UAGKXZ @ 0x69C5F300 (-Release@CFTAssocInfo@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFTAssocInfo *__thiscall CFTAssocInfo::`scalar deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_DWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_DWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
