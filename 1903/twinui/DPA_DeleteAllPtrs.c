/*
 * XREFs of DPA_DeleteAllPtrs @ 0x1804207A0
 * Callers:
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18034512C (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180038EC0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

__int64 __fastcall DPA_DeleteAllPtrs(_DPA *pdpa)
{
  void **pp; // rdx
  __int64 result; // rax

  if ( !pdpa )
    return 0LL;
  pp = pdpa->pp;
  if ( pp )
  {
    if ( (int)CCv6s_HeapFree(pdpa->hheap, pp) < 0 )
      return 0LL;
  }
  pdpa->pp = 0LL;
  result = 1LL;
  pdpa->cpAlloc = 0;
  pdpa->cp = 0;
  return result;
}
