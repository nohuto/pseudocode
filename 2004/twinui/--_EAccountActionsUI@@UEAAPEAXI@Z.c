/*
 * XREFs of ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x1803562A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x18035613C (--1AccountActionsUI@@UEAA@XZ.c)
 */

AccountActionsUI *__fastcall AccountActionsUI::`vector deleting destructor'(AccountActionsUI *this, char a2)
{
  AccountActionsUI::~AccountActionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
