/*
 * XREFs of DSA_GetSize @ 0x1805593A0
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802988E0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18039F440 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall DSA_GetSize(HDSA hdsa)
{
  if ( hdsa )
    return *((unsigned int *)hdsa + 4) * (unsigned __int64)*((unsigned int *)hdsa + 5) + 32;
  else
    return 0LL;
}
