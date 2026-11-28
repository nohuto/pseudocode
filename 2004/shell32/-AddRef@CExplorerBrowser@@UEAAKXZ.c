/*
 * XREFs of ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x1800DB640
 * Callers:
 *     ?AddRef@CExplorerBrowser@@W7EAAKXZ @ 0x18012E940 (-AddRef@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBA@EAAKXZ @ 0x18012E950 (-AddRef@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBI@EAAKXZ @ 0x18012E960 (-AddRef@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCA@EAAKXZ @ 0x18012E970 (-AddRef@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCI@EAAKXZ @ 0x18012E980 (-AddRef@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDA@EAAKXZ @ 0x18012E990 (-AddRef@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGA@EAAKXZ @ 0x18012E9A0 (-AddRef@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHA@EAAKXZ @ 0x18012E9B0 (-AddRef@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHI@EAAKXZ @ 0x18012E9C0 (-AddRef@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WIA@EAAKXZ @ 0x18012E9D0 (-AddRef@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WII@EAAKXZ @ 0x18012E9E0 (-AddRef@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJA@EAAKXZ @ 0x18012E9F0 (-AddRef@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJI@EAAKXZ @ 0x18012EA00 (-AddRef@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKA@EAAKXZ @ 0x18012EA10 (-AddRef@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKI@EAAKXZ @ 0x18012EA20 (-AddRef@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLA@EAAKXZ @ 0x18012EA30 (-AddRef@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLI@EAAKXZ @ 0x18012EA40 (-AddRef@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMA@EAAKXZ @ 0x18012EA50 (-AddRef@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMI@EAAKXZ @ 0x18012EA60 (-AddRef@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNA@EAAKXZ @ 0x18012EA70 (-AddRef@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNI@EAAKXZ @ 0x18012EA80 (-AddRef@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOA@EAAKXZ @ 0x18012EA90 (-AddRef@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOI@EAAKXZ @ 0x18012EAA0 (-AddRef@CExplorerBrowser@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 62);
}
