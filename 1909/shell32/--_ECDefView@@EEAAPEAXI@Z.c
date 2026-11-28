/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z @ 0x18006B38C
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180060920 (-s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800BB9D0 (-Release@CDefView@@UEAAKXZ.c)
 *     ??_ECDefView@@GII@EAAPEAXI@Z @ 0x180118FD0 (--_ECDefView@@GII@EAAPEAXI@Z.c)
 *     ??_ECDefView@@GMA@EAAPEAXI@Z @ 0x180118FE0 (--_ECDefView@@GMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefView@@EEAA@XZ @ 0x18006B3C8 (--1CDefView@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x5C8uLL);
  return this;
}
