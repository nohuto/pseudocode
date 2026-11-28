/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1800A9580
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x1800F3AB0 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x1800F3AC0 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x1800F3AD0 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x1800F3E40 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x1800F3E50 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x1800F3E60 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x1800F3E70 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x1800F3E80 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
