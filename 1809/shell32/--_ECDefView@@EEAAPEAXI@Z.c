/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z @ 0x1800CCF30
 * Callers:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18005C9C0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18008CD40 (-s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECDefView@@GII@EAAPEAXI@Z @ 0x1801235A0 (--_ECDefView@@GII@EAAPEAXI@Z.c)
 *     ??_ECDefView@@GMA@EAAPEAXI@Z @ 0x1801235B0 (--_ECDefView@@GMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18008AABC (--1CDefView@@EEAA@XZ.c)
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
