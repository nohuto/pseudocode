/*
 * XREFs of ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802154A0
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214EEC (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18008B7AC (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008C064 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008C128 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Append@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z @ 0x180215ADC (-Append@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180215EF8 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180216160 (-Swap@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiscHelpersT<CEmptyType>::TokenizeString(unsigned __int16 *Src, __int16 a2, __int64 a3)
{
  wchar_t *v4; // rsi
  int v5; // edi
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // rbx
  HANDLE ProcessHeap; // rax
  wchar_t *v9; // rax
  int v10; // eax
  int StringCch; // eax
  int v12; // ecx
  void *v13; // rbx
  HANDLE v14; // rax
  unsigned __int16 *v15; // rbx
  HANDLE v16; // rax
  void *v17; // rbx
  HANDLE v18; // rax
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v21; // [rsp+30h] [rbp-20h]
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-10h]
  unsigned __int16 *v24; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+38h] BYREF

  LOWORD(v25) = a2;
  v4 = Src;
  v20 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v5 = 0;
  if ( Src && *Src && a3 )
  {
    v6 = Src;
    do
    {
      if ( !*v6 )
        break;
      if ( v24 )
      {
        v7 = v24 - 2;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v24 = 0LL;
      }
      v9 = wcschr(v4, 0x2Cu);
      if ( !v9 )
        break;
      v6 = v9 + 1;
      if ( v9 != (wchar_t *)-2LL )
      {
        do
        {
          if ( *v6 != 44 )
            break;
          ++v6;
        }
        while ( v6 );
      }
      if ( v4 != v9 )
      {
        v10 = STRAPI_CreateN(v4, v9 - v4, &v24);
        v5 = v10;
        if ( v10 < 0 )
          goto LABEL_23;
        v10 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Append(&v20, &v24);
        v5 = v10;
        if ( v10 < 0 )
          goto LABEL_23;
      }
      v4 = v6;
    }
    while ( v6 );
    if ( v4 && *v4 )
    {
      StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v4, &v25);
      v5 = StringCch;
      if ( StringCch < 0
        || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v4, v25, &v24),
            v5 = StringCch,
            StringCch < 0) )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
      if ( v5 < 0 )
      {
        v12 = v5;
        goto LABEL_28;
      }
      v10 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Append(&v20, &v24);
      v5 = v10;
      if ( v10 < 0 )
      {
LABEL_23:
        v12 = v10;
        goto LABEL_28;
      }
    }
    v22 = 0LL;
    lpMem = 0LL;
    CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap(&v22, &v20);
    CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap(&v22, a3);
    CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(&v22, 0LL);
    v13 = lpMem;
    if ( lpMem )
    {
      v14 = GetProcessHeap();
      HeapFree(v14, 0, v13);
    }
  }
  else
  {
    v12 = -2147024809;
    v5 = -2147024809;
LABEL_28:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v24 )
  {
    v15 = v24 - 2;
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v15);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(&v20, 0LL);
  v17 = v21;
  if ( v21 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v17);
  }
  return (unsigned int)v5;
}
