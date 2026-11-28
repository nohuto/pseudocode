/*
 * XREFs of ?AddRef@CListViewHost@@UEAAKXZ @ 0x1800D0940
 * Callers:
 *     ?AddRef@CListViewHost@@WBA@EAAKXZ @ 0x180122A50 (-AddRef@CListViewHost@@WBA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WBI@EAAKXZ @ 0x180122A60 (-AddRef@CListViewHost@@WBI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCA@EAAKXZ @ 0x180122A70 (-AddRef@CListViewHost@@WCA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCI@EAAKXZ @ 0x180122A80 (-AddRef@CListViewHost@@WCI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDA@EAAKXZ @ 0x180122A90 (-AddRef@CListViewHost@@WDA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDI@EAAKXZ @ 0x180122AA0 (-AddRef@CListViewHost@@WDI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEA@EAAKXZ @ 0x180122AB0 (-AddRef@CListViewHost@@WEA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEI@EAAKXZ @ 0x180122AC0 (-AddRef@CListViewHost@@WEI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFA@EAAKXZ @ 0x180122AD0 (-AddRef@CListViewHost@@WFA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFI@EAAKXZ @ 0x180122AE0 (-AddRef@CListViewHost@@WFI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGA@EAAKXZ @ 0x180122AF0 (-AddRef@CListViewHost@@WGA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGI@EAAKXZ @ 0x180122B00 (-AddRef@CListViewHost@@WGI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHA@EAAKXZ @ 0x180122B10 (-AddRef@CListViewHost@@WHA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHI@EAAKXZ @ 0x180122B20 (-AddRef@CListViewHost@@WHI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WIA@EAAKXZ @ 0x180122B30 (-AddRef@CListViewHost@@WIA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WII@EAAKXZ @ 0x180122B40 (-AddRef@CListViewHost@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::AddRef(CListViewHost *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 36);
}
