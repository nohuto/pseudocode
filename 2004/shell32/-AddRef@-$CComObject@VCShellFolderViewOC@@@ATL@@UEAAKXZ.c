/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804CBF00
 * Callers:
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x180137190 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x1801371A0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x1801371B0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x1801371C0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x1801371D0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x1801371E0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x1801371F0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x180137200 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x180137210 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x180137220 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x180137230 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 296));
}
