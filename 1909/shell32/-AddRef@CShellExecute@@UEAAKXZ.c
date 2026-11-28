/*
 * XREFs of ?AddRef@CShellExecute@@UEAAKXZ @ 0x1800CDE00
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180118DE0 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180118DF0 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180118E00 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x180118E10 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180118E20 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180118E30 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180118E40 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x180118E50 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::AddRef(CShellExecute *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
