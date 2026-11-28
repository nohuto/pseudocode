/*
 * XREFs of ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x180361BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x180361A5C (--1AccountActionsUI@@UEAA@XZ.c)
 */

AccountActionsUI *__fastcall AccountActionsUI::`vector deleting destructor'(AccountActionsUI *this, char a2)
{
  AccountActionsUI::~AccountActionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
