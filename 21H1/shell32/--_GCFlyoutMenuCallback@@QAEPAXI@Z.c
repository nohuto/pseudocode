/*
 * XREFs of ??_GCFlyoutMenuCallback@@QAEPAXI@Z @ 0x69CE20B2
 * Callers:
 *     ?Release@CFlyoutMenuCallback@@UAGKXZ @ 0x69CE3630 (-Release@CFlyoutMenuCallback@@UAGKXZ.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFlyoutMenuCallback *__thiscall CFlyoutMenuCallback::`scalar deleting destructor'(
        CFlyoutMenuCallback *this,
        unsigned int a2)
{
  int v3; // eax
  CToolBand *v4; // eax

  v3 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CFlyoutMenuCallback::`vftable';
  v4 = *(CToolBand **)(v3 + 276);
  if ( v4 )
    CToolBand::Release(v4);
  operator delete(this);
  return this;
}
