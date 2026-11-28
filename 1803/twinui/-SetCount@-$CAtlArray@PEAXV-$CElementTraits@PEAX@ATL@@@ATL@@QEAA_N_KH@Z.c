/*
 * XREFs of ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x180065A04
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x180064038 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x180065938 (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 * Callees:
 *     free_0 @ 0x180057FDE (free_0.c)
 *     ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x180063DE0 (-GrowBuffer@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z.c)
 */

char __fastcall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(__int64 a1, size_t a2)
{
  size_t v2; // rbx
  char result; // al

  v2 = 0LL;
  if ( !a2 )
  {
    if ( *(_QWORD *)a1 )
    {
      free_0(*(void **)a1);
      *(_QWORD *)a1 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    goto LABEL_7;
  }
  if ( a2 <= *(_QWORD *)(a1 + 16)
    || (result = ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(a1, a2)) != 0 )
  {
    v2 = a2;
LABEL_7:
    *(_QWORD *)(a1 + 8) = v2;
    return 1;
  }
  return result;
}
