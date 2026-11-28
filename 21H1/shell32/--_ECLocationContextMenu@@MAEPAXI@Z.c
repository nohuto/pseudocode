/*
 * XREFs of ??_ECLocationContextMenu@@MAEPAXI@Z @ 0x69CA7D7D
 * Callers:
 *     ??_ECLocationContextMenu@@O7AEPAXI@Z @ 0x699B3EE0 (--_ECLocationContextMenu@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLocationContextMenu@@MAE@XZ @ 0x69CA7D1D (--1CLocationContextMenu@@MAE@XZ.c)
 */

CLocationContextMenu *__thiscall CLocationContextMenu::`vector deleting destructor'(
        CLocationContextMenu *this,
        char a2)
{
  CLocationContextMenu::~CLocationContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
