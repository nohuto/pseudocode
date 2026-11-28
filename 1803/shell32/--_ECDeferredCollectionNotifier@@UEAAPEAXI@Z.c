/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x1801FA130
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x1801F9FAC (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionNotifier::~CDeferredCollectionNotifier(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
