/*
 * XREFs of ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x18005996C
 * Callers:
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x18012E044 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18012C98C (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012E200 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18012E430 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?Status@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AUCbsSessionStatus@@XZ @ 0x18012E580 (-Status@-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA-AUCbsSessionStatus@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
int *__fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadStatus(
        __int64 a1,
        int *a2,
        unsigned int *a3)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  void **v9; // rdx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v13[4]; // [rsp+28h] [rbp-58h] BYREF
  int v14; // [rsp+2Ch] [rbp-54h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  void *v16[4]; // [rsp+38h] [rbp-48h] BYREF
  void *v17[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v15 = -2LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)a3 + 152LL))(*(_QWORD *)a3, &v12);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      50LL,
      (__int64)"internal\\onecoreshell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  if ( (int)v12 < 5 )
  {
    v7 = CbsLanguageFeature::Language(a3, v17);
    SessionIdStore::RetrieveSessionId(v8, v16, a3[10], v7);
    std::wstring::~wstring(v17);
    if ( v16[2] )
    {
      v9 = v16;
      if ( v16[3] >= (void *)8 )
        v9 = (void **)v16[0];
      BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(&v12, v9, 1LL);
      BaseCbsSession<CBSWrappersTelemetryProvider>::Status(&v12, v13);
      if ( v13[0] )
      {
        v10 = v14;
        a2[1] = v14;
        if ( v10 < 0 )
          *a2 = 2;
        else
          *a2 = 0;
      }
      else
      {
        *a2 = 1;
        a2[1] = -2147483638;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    else
    {
      *a2 = 0;
      a2[1] = -2147023728;
    }
    std::wstring::~wstring(v16);
  }
  else
  {
    if ( (_DWORD)v12 == 5 )
      v6 = 3;
    else
      v6 = ((_DWORD)v12 != 6) + 4;
    *a2 = v6;
    a2[1] = 0;
  }
  return a2;
}
