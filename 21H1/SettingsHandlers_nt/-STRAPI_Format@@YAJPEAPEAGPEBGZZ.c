/*
 * XREFs of ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008C024
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800819A4 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020FC7C (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18008BD7C (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 STRAPI_Format(unsigned __int16 **a1, const unsigned __int16 *a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(a1, a2, va);
  v3 = v2;
  if ( v2 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v2);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
