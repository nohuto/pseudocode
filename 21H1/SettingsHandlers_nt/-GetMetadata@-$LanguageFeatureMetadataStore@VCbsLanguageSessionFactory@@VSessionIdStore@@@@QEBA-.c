/*
 * XREFs of ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x1800D1F30
 * Callers:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D0C60 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1800CFB08 (--0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800CFC70 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // edi
  int v8; // esi
  __int64 v9; // rcx
  void **v10; // rdx
  IUnknown *v11; // rbx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v18; // [rsp+38h] [rbp-49h] BYREF
  int v19; // [rsp+3Ch] [rbp-45h] BYREF
  IUnknown *v20; // [rsp+40h] [rbp-41h] BYREF
  char v21[4]; // [rsp+48h] [rbp-39h] BYREF
  char v22[4]; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v23; // [rsp+50h] [rbp-31h]
  void *v24[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-19h]
  unsigned __int64 v26; // [rsp+70h] [rbp-11h]
  void *v27[3]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v23 = -2LL;
  v20 = (IUnknown *)a2;
  v5 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*a3 + 152LL))(*a3, &v18);
  v6 = retaddr;
  if ( v5 < 0 )
    goto LABEL_27;
  if ( v18 < 5 )
  {
    v26 = 7LL;
    v25 = 0LL;
    LOWORD(v24[0]) = 0;
    std::wstring::assign(v24, a3 + 1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    SessionIdStore::RetrieveSessionId(v9, v27, *((_DWORD *)a3 + 10), (const WCHAR *)v24);
    if ( v26 >= 8 )
      operator delete(v24[0]);
    v26 = 7LL;
    v25 = 0LL;
    LOWORD(v24[0]) = 0;
    if ( v27[2] )
    {
      v10 = v27;
      if ( v28 >= 8 )
        v10 = (void **)v27[0];
      v7 = 1;
      CbsSession::CbsSession(&v20, (__int64)v10, 1);
      v11 = v20;
      v12 = ((__int64 (__fastcall *)(IUnknown *, char *, char *, int *, int *))v20->__vftable[3].QueryInterface)(
              v20,
              v22,
              v21,
              &v18,
              &v19);
      v13 = retaddr;
      if ( v12 < 0 )
      {
LABEL_28:
        wil::details::in1diag3::Throw_Hr(
          v13,
          (void *)0x53,
          (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
          (const char *)(unsigned int)v12);
        JUMPOUT(0x1800D21BBLL);
      }
      if ( v18 )
      {
        v8 = v19;
        if ( v19 < 0 )
          v7 = 2;
        else
          v7 = 0;
      }
      else
      {
        v8 = -2147483638;
      }
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
    else
    {
      v7 = 0;
      v8 = -2147023728;
    }
    if ( v28 >= 8 )
      operator delete(v27[0]);
  }
  else
  {
    if ( v18 == 5 )
      v7 = 3;
    else
      v7 = (v18 != 6) + 4;
    v8 = 0;
  }
  v26 = 7LL;
  v25 = 0LL;
  LOWORD(v24[0]) = 0;
  std::wstring::assign(v24, a3 + 1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v14 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*a3 + 136LL))(*a3, &v19);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"onecore\\internal\\Shell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v14);
LABEL_27:
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x32,
      (__int64)"onecore\\internal\\Shell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v5);
    goto LABEL_28;
  }
  v15 = (unsigned int)v19;
  v16 = *((_DWORD *)a3 + 10);
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = v16;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  std::wstring::assign((void **)(a2 + 8), v24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a2 + 40) = v15;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v26 >= 8 )
    operator delete(v24[0]);
  return a2;
}
