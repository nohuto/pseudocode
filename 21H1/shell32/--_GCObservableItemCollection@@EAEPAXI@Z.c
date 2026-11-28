/*
 * XREFs of ??_GCObservableItemCollection@@EAEPAXI@Z @ 0x69BC7EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CObservableItemCollection@@EAE@XZ @ 0x69BC76EC (--1CObservableItemCollection@@EAE@XZ.c)
 */

CObservableItemCollection *__thiscall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
