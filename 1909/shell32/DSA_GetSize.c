/*
 * XREFs of DSA_GetSize @ 0x18052EF90
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18026A740 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18036BE90 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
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
