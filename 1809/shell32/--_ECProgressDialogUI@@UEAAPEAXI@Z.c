/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x18039EA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18039E93C (--1CProgressDialogUI@@UEAA@XZ.c)
 */

CProgressDialogUI *__fastcall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
