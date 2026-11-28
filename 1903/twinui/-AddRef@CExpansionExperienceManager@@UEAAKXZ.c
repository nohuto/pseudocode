/*
 * XREFs of ?AddRef@CExpansionExperienceManager@@UEAAKXZ @ 0x18004A8D0
 * Callers:
 *     ?AddRef@CExpansionExperienceManager@@W7EAAKXZ @ 0x1800D1490 (-AddRef@CExpansionExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CExpansionExperienceManager@@WBA@EAAKXZ @ 0x1800D14A0 (-AddRef@CExpansionExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExpansionExperienceManager::AddRef(CExpansionExperienceManager *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v4 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
