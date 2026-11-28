/*
 * XREFs of ?AddRef@CCategoryEnum@@UEAAKXZ @ 0x1800D32A0
 * Callers:
 *     ?AddRef@CCategoryEnum@@W7EAAKXZ @ 0x180125BB0 (-AddRef@CCategoryEnum@@W7EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBA@EAAKXZ @ 0x180125BC0 (-AddRef@CCategoryEnum@@WBA@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBI@EAAKXZ @ 0x180125BD0 (-AddRef@CCategoryEnum@@WBI@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WCA@EAAKXZ @ 0x180125BE0 (-AddRef@CCategoryEnum@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::AddRef(CCategoryEnum *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 56);
}
