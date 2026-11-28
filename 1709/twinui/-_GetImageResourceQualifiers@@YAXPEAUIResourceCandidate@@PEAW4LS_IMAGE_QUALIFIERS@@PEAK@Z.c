/*
 * XREFs of ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804969A0
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180495240 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _GetImageResourceQualifiers(
        IResourceCandidate *prcFile,
        LS_IMAGE_QUALIFIERS *plsiq,
        unsigned int *pulScale)
{
  unsigned int i; // edi
  int v7; // eax
  RESOURCE_QUALIFIER rq; // [rsp+30h] [rbp-48h] BYREF
  unsigned int cQualifier; // [rsp+80h] [rbp+8h] BYREF

  *plsiq = LSIQ_NONE;
  *pulScale = 100;
  if ( prcFile->GetQualifierCount(prcFile, &cQualifier) >= 0 )
  {
    for ( i = 0; *plsiq == LSIQ_NONE; ++i )
    {
      if ( i >= cQualifier )
        break;
      memset_0(&rq, 0, sizeof(rq));
      if ( prcFile->GetQualifier(prcFile, i, &rq) >= 0 )
      {
        if ( CompareStringOrdinal(rq.pszQualifierName, -1, L"contrast", -1, 1) == 2
          && CompareStringOrdinal(rq.pszQualifierValue, -1, L"white", -1, 1) == 2 )
        {
          *plsiq |= 1u;
        }
        else if ( CompareStringOrdinal(rq.pszQualifierName, -1, L"scale", -1, 1) == 2 )
        {
          v7 = StrToIntW(rq.pszQualifierValue);
          *pulScale = v7;
          if ( v7 )
            *plsiq |= 2u;
          else
            *pulScale = 100;
        }
        CoTaskMemFree_0(rq.pszQualifierName);
        CoTaskMemFree_0(rq.pszQualifierValue);
      }
    }
  }
}
