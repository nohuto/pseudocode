/*
 * XREFs of ?AddRef@CListViewHost@@UEAAKXZ @ 0x1800D0E60
 * Callers:
 *     ?AddRef@CListViewHost@@WBA@EAAKXZ @ 0x180121E90 (-AddRef@CListViewHost@@WBA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WBI@EAAKXZ @ 0x180121EA0 (-AddRef@CListViewHost@@WBI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCA@EAAKXZ @ 0x180121EB0 (-AddRef@CListViewHost@@WCA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCI@EAAKXZ @ 0x180121EC0 (-AddRef@CListViewHost@@WCI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDA@EAAKXZ @ 0x180121ED0 (-AddRef@CListViewHost@@WDA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDI@EAAKXZ @ 0x180121EE0 (-AddRef@CListViewHost@@WDI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEA@EAAKXZ @ 0x180121EF0 (-AddRef@CListViewHost@@WEA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEI@EAAKXZ @ 0x180121F00 (-AddRef@CListViewHost@@WEI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFA@EAAKXZ @ 0x180121F10 (-AddRef@CListViewHost@@WFA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFI@EAAKXZ @ 0x180121F20 (-AddRef@CListViewHost@@WFI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGA@EAAKXZ @ 0x180121F30 (-AddRef@CListViewHost@@WGA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGI@EAAKXZ @ 0x180121F40 (-AddRef@CListViewHost@@WGI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHA@EAAKXZ @ 0x180121F50 (-AddRef@CListViewHost@@WHA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHI@EAAKXZ @ 0x180121F60 (-AddRef@CListViewHost@@WHI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WIA@EAAKXZ @ 0x180121F70 (-AddRef@CListViewHost@@WIA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WII@EAAKXZ @ 0x180121F80 (-AddRef@CListViewHost@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::AddRef(CListViewHost *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 36);
}
