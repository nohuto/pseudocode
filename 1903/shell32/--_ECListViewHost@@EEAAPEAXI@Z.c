/*
 * XREFs of ??_ECListViewHost@@EEAAPEAXI@Z @ 0x180408930
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180079040 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008D310 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800C5700 (-Release@CListViewHost@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x180407E58 (--1CListViewHost@@EEAA@XZ.c)
 */

CListViewHost *__fastcall CListViewHost::`vector deleting destructor'(CListViewHost *this, char a2)
{
  CListViewHost::~CListViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
