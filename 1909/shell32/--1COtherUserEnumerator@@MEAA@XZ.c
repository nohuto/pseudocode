/*
 * XREFs of ??1COtherUserEnumerator@@MEAA@XZ @ 0x180332A58
 * Callers:
 *     ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x180332C10 (--_GCOtherUserEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180082250 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x1800CBE30 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCF80 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall COtherUserEnumerator::~COtherUserEnumerator(COtherUserEnumerator *this)
{
  *(_QWORD *)this = &COtherUserEnumerator::`vftable';
  COtherUsersFolder::Release(*((COtherUsersFolder **)this + 5));
  if ( *((_QWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 7);
  if ( *((_QWORD *)this + 6) )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 6);
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
