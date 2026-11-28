/*
 * XREFs of ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800DB860
 * Callers:
 *     ?AddRef@CAssocHandler@@WBA@EAAKXZ @ 0x18012F140 (-AddRef@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WBI@EAAKXZ @ 0x18012F150 (-AddRef@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCA@EAAKXZ @ 0x18012F160 (-AddRef@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCI@EAAKXZ @ 0x18012F170 (-AddRef@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDA@EAAKXZ @ 0x18012F180 (-AddRef@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDI@EAAKXZ @ 0x18012F190 (-AddRef@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WEA@EAAKXZ @ 0x18012F1A0 (-AddRef@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::AddRef(CAssocHandler *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 18) + 1);
  *((_DWORD *)this + 18) = result;
  return result;
}
