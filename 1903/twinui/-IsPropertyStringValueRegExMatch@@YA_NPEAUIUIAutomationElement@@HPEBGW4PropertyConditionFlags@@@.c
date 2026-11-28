/*
 * XREFs of ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C5884
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803DE9AC (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C59E8 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1800C614C (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800C72E4 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsPropertyStringValueRegExMatch(
        IUIAutomationElement *pElement,
        int pszRegExValue,
        const wchar_t *flags,
        PropertyConditionFlags a4)
{
  char v4; // bl
  bool v7; // di
  int v8; // r8d
  const wchar_t **v9; // r9
  wil::Variant var; // [rsp+20h] [rbp-61h] BYREF
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> regex; // [rsp+38h] [rbp-49h] BYREF
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> matchTag; // [rsp+70h] [rbp-11h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+3Fh]

  v4 = a4;
  var.iVal = 0;
  v7 = 0;
  if ( flags )
  {
    VariantClear((VARIANTARG *)&var.boolVal);
    if ( pElement->GetCurrentPropertyValue(pElement, 30011, (tagVARIANT *)&var.boolVal) >= 0 )
    {
      memset(&regex.m_Instructions.m_nSize, 0, 28);
      *(_QWORD *)&regex.m_bCaseSensitive = 0LL;
      matchTag.m_uNumGroups = 1;
      LODWORD(regex.m_Instructions.m_pData) = 0;
      if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(
             (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *)&regex.m_Instructions,
             flags,
             (v4 & 1) == 0) == REPARSE_ERROR_OK )
      {
        memset(&matchTag.m_Matches, 0, 44);
        LODWORD(matchTag.m_Match.szStart) = 0;
        v14 = 0LL;
        ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(
          (ATL::CAtlArray<void *,ATL::CElementTraits<void *> > *)&matchTag.m_stack.m_nSize,
          0x100uLL,
          v8);
        matchTag.m_Match.szEnd = 0LL;
        matchTag.m_Mem.m_p = 0LL;
        v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(
               (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *)&regex.m_Instructions,
               (const wchar_t *)var.pRecInfo,
               (ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *)&matchTag.m_Match,
               v9) != 0;
        if ( matchTag.m_stack.m_nSize )
          free_0((void *)matchTag.m_stack.m_nSize);
        operator delete[](matchTag.m_stack.m_pData);
        operator delete[](matchTag.m_Matches.m_p);
      }
      if ( regex.m_Instructions.m_nSize )
        free_0((void *)regex.m_Instructions.m_nSize);
    }
  }
  VariantClear((VARIANTARG *)&var.boolVal);
  return v7;
}
