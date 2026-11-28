/*
 * XREFs of ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180222C00
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802227E8 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800EE16C (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800EE95C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F38E0 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800F394C (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x180221A00 (-Insert@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180222A3C (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180222B5C (-Swap@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::TokenizeString(wchar_t *Src, __int64 a2, int *a3)
{
  int v4; // r14d
  __int64 v6; // r8
  unsigned int v7; // ebx
  wchar_t *v8; // rsi
  wchar_t *v9; // rax
  int v10; // eax
  int v11; // ecx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  void *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  void *v16; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp+30h] BYREF

  v13 = 0LL;
  v4 = 0;
  v14 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  v7 = 0;
  if ( Src && *Src && v6 )
  {
    v8 = Src;
    do
    {
      if ( !*v8 )
        break;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v17);
      v9 = wcschr(Src, 0x2Cu);
      if ( !v9 )
        break;
      v8 = v9 + 1;
      if ( v9 != (wchar_t *)-2LL )
      {
        do
        {
          if ( *v8 != 44 )
            break;
          ++v8;
        }
        while ( v8 );
      }
      if ( Src != v9 )
      {
        v10 = STRAPI_CreateN(Src, v9 - Src, &v17);
        v7 = v10;
        if ( v10 < 0 )
          goto LABEL_20;
        v10 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert((__int64)&v13, v4, (__int64 *)&v17);
        v7 = v10;
        if ( v10 < 0 )
          goto LABEL_20;
        v4 = HIDWORD(v13);
      }
      Src = v8;
    }
    while ( v8 );
    if ( !Src
      || !*Src
      || (v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src, (__int64)&v17, v6),
          v7 = v10,
          v10 >= 0)
      && (v10 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert(
                  (__int64)&v13,
                  v4,
                  (__int64 *)&v17),
          v7 = v10,
          v10 >= 0) )
    {
      v15 = 0LL;
      v16 = 0LL;
      CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap((int *)&v15, (int *)&v13);
      CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap((int *)&v15, a3);
      CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize((__int64)&v15, 0);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v16);
      goto LABEL_23;
    }
LABEL_20:
    v11 = v10;
  }
  else
  {
    v11 = -2147024809;
    v7 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v17);
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize((__int64)&v13, 0);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return v7;
}
