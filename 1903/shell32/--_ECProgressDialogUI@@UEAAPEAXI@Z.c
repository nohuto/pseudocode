/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x18039D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18039CF8C (--1CProgressDialogUI@@UEAA@XZ.c)
 */

CProgressDialogUI *__fastcall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
