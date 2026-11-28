/*
 * XREFs of ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802507B0
 * Callers:
 *     ?InsertNew@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEAH1@Z @ 0x180250AA8 (-InsertNew@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoC.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800CBC60 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18024F564 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18025010C (-Check2Grow@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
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
  int v10; // edi
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 *v17; // rdi
  __int64 v18; // rbx
  int v20; // [rsp+40h] [rbp+8h] BYREF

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
  v8 = CSafeMath<unsigned int,0>::SafeAdd(v5, 1, &v20);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v10 = v20;
    if ( v20 >= 0 )
      goto LABEL_8;
    v7 = -2147024362;
    v9 = -2147024362;
  }
  else
  {
    v9 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v10 = v20;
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
  v14 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * v4);
  *v14 = 0LL;
  v14[1] = 0LL;
  if ( v14 )
  {
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v14);
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)(v15 + 8));
  }
  v16 = *a3;
  v17 = (__int64 *)(*(_QWORD *)(a1 + 8) + 16 * v4);
  *a3 = 0LL;
  SH<unsigned short *,SH_SSTRING>::Reset(v17);
  *v17 = v16;
  v18 = a3[1];
  a3[1] = 0LL;
  SH<unsigned short *,SH_SSTRING>::Reset(v17 + 1);
  v17[1] = v18;
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
