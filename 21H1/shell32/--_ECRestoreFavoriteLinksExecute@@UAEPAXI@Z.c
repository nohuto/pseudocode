/*
 * XREFs of ??_ECRestoreFavoriteLinksExecute@@UAEPAXI@Z @ 0x69A1EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MAE@XZ @ 0x698F5765 (--1CExecuteCommandBase@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRestoreFavoriteLinksExecute *__thiscall CRestoreFavoriteLinksExecute::`vector deleting destructor'(
        CRestoreFavoriteLinksExecute *this,
        char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
