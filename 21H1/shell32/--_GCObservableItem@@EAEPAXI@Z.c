/*
 * XREFs of ??_GCObservableItem@@EAEPAXI@Z @ 0x69BC7E70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CObservableItem@@EAE@XZ @ 0x69BC7585 (--1CObservableItem@@EAE@XZ.c)
 */

CObservableItem *__thiscall CObservableItem::`scalar deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
