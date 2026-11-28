/*
 * XREFs of ?AddRef@CTestExperienceManager@@UEAAKXZ @ 0x18004A910
 * Callers:
 *     ?AddRef@CTestExperienceManager@@W7EAAKXZ @ 0x1800D07D0 (-AddRef@CTestExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CTestExperienceManager@@WBA@EAAKXZ @ 0x1800D07E0 (-AddRef@CTestExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CTestExperienceManager@@WBI@EAAKXZ @ 0x1800D07F0 (-AddRef@CTestExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTestExperienceManager::AddRef(CTestExperienceManager *this)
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
