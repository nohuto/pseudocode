/*
 * XREFs of ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18021623C
 * Callers:
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180215DA4 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180211054 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$SafeAdd@H@@YAJHHPEAH@Z @ 0x1802141BC (--$SafeAdd@H@@YAJHHPEAH@Z.c)
 *     ??$SafeMul@H@@YAJHHPEAH@Z @ 0x180214244 (--$SafeMul@H@@YAJHHPEAH@Z.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180215C24 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Insert(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // r14
  signed int v5; // ecx
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // edi
  int v12; // ebx
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  _QWORD *v17; // rbx
  int v19; // [rsp+40h] [rbp+8h] BYREF
  int v20; // [rsp+58h] [rbp+20h] BYREF

  v4 = (int)a2;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 < 0 )
  {
    v7 = -2147418113;
    v8 = -2147418113;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_27;
  }
  v9 = SafeAdd<int>(v5, a2, &v20);
  v7 = v9;
  if ( v9 < 0 )
  {
    v8 = v9;
    goto LABEL_5;
  }
  v11 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v20 <= v11 )
    {
      v12 = 0;
      goto LABEL_21;
    }
    v19 = *(_DWORD *)a1;
    do
    {
      if ( v11 )
      {
        v14 = SafeMul<int>(v11, v10, &v19);
        v12 = v14;
        if ( v14 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
        v11 = v19;
      }
      else
      {
        v11 = 32;
        v12 = 0;
        v19 = 32;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
      if ( v12 < 0 )
      {
        v13 = v12;
        goto LABEL_20;
      }
    }
    while ( v11 < v20 );
    v15 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
            a1,
            v11);
    v12 = v15;
    if ( v15 >= 0 )
      goto LABEL_21;
    v13 = v15;
  }
  else
  {
    v12 = -2147418113;
    v13 = -2147418113;
  }
LABEL_20:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
  v7 = v12;
  if ( v12 < 0 )
  {
    v8 = v12;
    goto LABEL_5;
  }
  v16 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v16 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 16 * v4 + 16),
      (const void *)(*(_QWORD *)(a1 + 8) + 16 * v4),
      16LL * (v16 - (int)v4));
  *(_OWORD *)(16 * v4 + *(_QWORD *)(a1 + 8)) = 0LL;
  v17 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * v4);
  DH_SSTRING::operator=(v17, a3);
  DH_SSTRING::operator=(v17 + 1, a3 + 1);
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
