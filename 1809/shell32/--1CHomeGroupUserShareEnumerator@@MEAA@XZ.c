/*
 * XREFs of ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x180480A6C
 * Callers:
 *     ??_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z @ 0x180480BA0 (--_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180062710 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x180482400 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 */

void __fastcall CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(CHomeGroupUserShareEnumerator *this)
{
  *(_QWORD *)this = &CHomeGroupUserShareEnumerator::`vftable';
  CHomeGroupUserFolder::Release(*((CHomeGroupUserFolder **)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  if ( *((_QWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 7);
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
