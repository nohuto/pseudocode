/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@UEAAKXZ @ 0x180018ED0
 * Callers:
 *     ?AddRef@CShellExperienceDispatcher@@W7EAAKXZ @ 0x1800C7C70 (-AddRef@CShellExperienceDispatcher@@W7EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ @ 0x1800C7C80 (-AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ @ 0x1800C7C90 (-AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ @ 0x1800C7CA0 (-AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ @ 0x1800C7CB0 (-AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ @ 0x1800C7CC0 (-AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ @ 0x1800C7CD0 (-AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ @ 0x1800C7CE0 (-AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ @ 0x1800C7CF0 (-AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ @ 0x1800C7D00 (-AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ @ 0x1800C7D10 (-AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::AddRef(CShellExperienceDispatcher *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
