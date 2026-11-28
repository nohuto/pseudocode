/*
 * XREFs of ?AddRef@CShellExecute@@UEAAKXZ @ 0x1800CDA40
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180119A30 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180119A40 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180119A50 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x180119A60 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180119A70 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180119A80 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180119A90 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x180119AA0 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::AddRef(CShellExecute *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
