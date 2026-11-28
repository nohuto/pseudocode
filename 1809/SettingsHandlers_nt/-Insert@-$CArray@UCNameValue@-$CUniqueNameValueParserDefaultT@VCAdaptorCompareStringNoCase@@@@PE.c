/*
 * XREFs of ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180251204
 * Callers:
 *     ?InsertNew@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEAH1@Z @ 0x1802514F0 (-InsertNew@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoC.c)
 * Callees:
 *     memmove_0 @ 0x180019894 (memmove_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18024CFEC (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18024FEC8 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ??0CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x180250AFC (--0CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x180250B20 (-Check2Grow@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v4; // rbp
  signed int v5; // ecx
  int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // esi
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  Microsoft::WRL::AgileRef *v14; // rcx
  __int64 *v15; // rbx
  int v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 < 0 )
  {
    v7 = -2147418113;
LABEL_9:
    v11 = v7;
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_18;
  }
  v8 = CSafeMath<unsigned int,0>::SafeAdd(v5, 1, &v17);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v10 = v17;
    if ( v17 >= 0 )
      goto LABEL_8;
    v7 = -2147024362;
    v9 = -2147024362;
  }
  else
  {
    v9 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v10 = v17;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_9;
  v12 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Check2Grow(
          (int *)a1,
          v10);
  v7 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_10;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v13 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 16 * v4 + 16),
      (const void *)(*(_QWORD *)(a1 + 8) + 16 * v4),
      16LL * (v13 - (int)v4));
  v14 = (Microsoft::WRL::AgileRef *)(16 * v4 + *(_QWORD *)(a1 + 8));
  *(_QWORD *)v14 = 0LL;
  *((_QWORD *)v14 + 1) = 0LL;
  if ( v14 )
    CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::CNameValue(v14);
  v15 = (__int64 *)(*(_QWORD *)(a1 + 8) + 16 * v4);
  DH_SSTRING::operator=(v15, a3);
  DH_SSTRING::operator=(v15 + 1, a3 + 1);
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
