/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1800D2FF0
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180127DB0 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180129DA0 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180129DB0 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180129DC0 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180129DD0 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x180129DE0 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x18012A110 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x18012A120 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
