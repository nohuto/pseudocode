/*
 * XREFs of ?Status@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AUCbsSessionStatus@@XZ @ 0x18016C99C
 * Callers:
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18016B938 (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::Status(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, int *, int *))(*(_QWORD *)*a1 + 72LL))(
         *a1,
         &v5,
         &v9,
         &v7,
         &v8);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *(_BYTE *)a2 = v7 != 0;
  *(_DWORD *)(a2 + 4) = v8;
  return a2;
}
