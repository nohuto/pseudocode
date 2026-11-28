/*
 * XREFs of ?AddRef@CBackPropSheetPage@@UEAAKXZ @ 0x1800D5B20
 * Callers:
 *     ?AddRef@CBackPropSheetPage@@WBA@EAAKXZ @ 0x18012E170 (-AddRef@CBackPropSheetPage@@WBA@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WCI@EAAKXZ @ 0x18012E180 (-AddRef@CBackPropSheetPage@@WCI@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WDA@EAAKXZ @ 0x18012E190 (-AddRef@CBackPropSheetPage@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackPropSheetPage::AddRef(CBackPropSheetPage *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 1368) + 1);
  *((_DWORD *)this + 1368) = result;
  return result;
}
