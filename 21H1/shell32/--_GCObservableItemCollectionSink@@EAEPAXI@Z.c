/*
 * XREFs of ??_GCObservableItemCollectionSink@@EAEPAXI@Z @ 0x69BC7ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CObservableItemCollectionSink@@EAE@XZ @ 0x69BC78AF (--1CObservableItemCollectionSink@@EAE@XZ.c)
 */

CObservableItemCollectionSink *__thiscall CObservableItemCollectionSink::`scalar deleting destructor'(
        CObservableItemCollectionSink *this,
        char a2)
{
  CObservableItemCollectionSink::~CObservableItemCollectionSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
