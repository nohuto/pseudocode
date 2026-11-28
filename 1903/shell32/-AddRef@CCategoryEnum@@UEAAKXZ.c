/*
 * XREFs of ?AddRef@CCategoryEnum@@UEAAKXZ @ 0x1800CE8F0
 * Callers:
 *     ?AddRef@CCategoryEnum@@W7EAAKXZ @ 0x18011C330 (-AddRef@CCategoryEnum@@W7EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBA@EAAKXZ @ 0x18011C340 (-AddRef@CCategoryEnum@@WBA@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBI@EAAKXZ @ 0x18011C350 (-AddRef@CCategoryEnum@@WBI@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WCA@EAAKXZ @ 0x18011C360 (-AddRef@CCategoryEnum@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::AddRef(CCategoryEnum *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 56);
}
