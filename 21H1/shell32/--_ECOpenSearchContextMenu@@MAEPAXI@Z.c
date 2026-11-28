/*
 * XREFs of ??_ECOpenSearchContextMenu@@MAEPAXI@Z @ 0x69C9C755
 * Callers:
 *     ??_ECOpenSearchContextMenu@@O7AEPAXI@Z @ 0x699B3D30 (--_ECOpenSearchContextMenu@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchContextMenu@@MAE@XZ @ 0x69C9C68E (--1COpenSearchContextMenu@@MAE@XZ.c)
 */

COpenSearchContextMenu *__thiscall COpenSearchContextMenu::`vector deleting destructor'(
        COpenSearchContextMenu *this,
        char a2)
{
  COpenSearchContextMenu::~COpenSearchContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
