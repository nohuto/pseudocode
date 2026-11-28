/*
 * XREFs of ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x180215704
 * Callers:
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180214558 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x1802145CC (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214874 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214BC0 (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214CD0 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214EEC (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180215DA4 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 * Callees:
 *     <none>
 */

char __fastcall CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
        __int64 a1,
        const wchar_t *a2,
        int *a3)
{
  int v3; // ebp
  int *v4; // rdi
  __int64 v5; // rcx
  int v7; // ebx
  int v8; // esi
  const wchar_t *v9; // r15
  __int64 v10; // rdi
  int v11; // r13d
  const wchar_t *v12; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rdx
  char result; // al
  __int64 v18; // [rsp+60h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 4);
  v4 = a3;
  v5 = *(_QWORD *)(a1 + 8);
  v18 = v5;
  if ( v3 )
  {
    v7 = 0;
    if ( v3 <= 0 )
      goto LABEL_21;
    v8 = v3;
    v9 = (const wchar_t *)&pszDefault;
    v10 = v5;
    do
    {
      v11 = v8 / 2 + v7;
      v12 = *(const wchar_t **)(v10 + 16LL * v11);
      if ( v12 == a2 )
        goto LABEL_11;
      v13 = (const wchar_t *)&pszDefault;
      v14 = (const wchar_t *)&pszDefault;
      if ( a2 )
        v13 = a2;
      if ( v12 )
        v14 = *(const wchar_t **)(v10 + 16LL * v11);
      if ( _wcsicmp(v14, v13) >= 0 )
      {
LABEL_11:
        v8 /= 2;
      }
      else
      {
        v7 = v11 + 1;
        v8 += -1 - v8 / 2;
      }
    }
    while ( v8 > 0 );
    v4 = a3;
    if ( v7 >= v3 )
      goto LABEL_21;
    v15 = *(const wchar_t **)(v18 + 16LL * v7);
    if ( a2 == v15 )
      goto LABEL_20;
    v16 = (const wchar_t *)&pszDefault;
    if ( v15 )
      v16 = *(const wchar_t **)(v18 + 16LL * v7);
    if ( a2 )
      v9 = a2;
    if ( _wcsicmp(v9, v16) >= 0 )
LABEL_20:
      result = 1;
    else
LABEL_21:
      result = 0;
    if ( v4 )
      *v4 = v7;
  }
  else
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
