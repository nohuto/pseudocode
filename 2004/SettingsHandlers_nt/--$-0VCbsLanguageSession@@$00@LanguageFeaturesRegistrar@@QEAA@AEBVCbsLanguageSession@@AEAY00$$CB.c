/*
 * XREFs of ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800D5400
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800D214C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800D4624 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800D5190 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vec.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800DA870 (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800DAA00 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const struct CbsLanguageSession *a2,
        const enum PayloadType (*a3)[1])
{
  void **v5; // r8
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rcx
  void **v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  __int64 v15; // [rsp+58h] [rbp-19h] BYREF
  int v16; // [rsp+60h] [rbp-11h]
  _QWORD *v17; // [rsp+68h] [rbp-9h] BYREF
  _QWORD *v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+80h] [rbp+Fh]
  LanguageFeaturesRegistrar *v20; // [rsp+88h] [rbp+17h]
  void *v21[2]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  unsigned __int64 v23; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19 = -2LL;
  v20 = this;
  v16 = 0;
  v23 = 7LL;
  v22 = 0LL;
  LOWORD(v21[0]) = 0;
  std::wstring::assign(v21, (char *)L"Language", 8uLL);
  v15 = 0LL;
  v5 = v21;
  if ( v23 >= 8 )
    v5 = (void **)v21[0];
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, void **, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))(**(_QWORD **)a2 + 144LL))(
         *(_QWORD *)a2,
         5LL,
         v5,
         0LL,
         0LL,
         0,
         0,
         &v15);
  if ( v6 == -2146498298 )
  {
    v7 = *(_QWORD *)a2;
    v8 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v21;
    if ( v23 >= 8 )
      v9 = (void **)v21[0];
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v7 + 144LL))(v7, 1LL, v9);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v6);
    JUMPOUT(0x1800D5601LL);
  }
  CbsSession::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    (__int64)retaddr,
    &v17,
    &v15);
  v16 = 2;
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v23 >= 8 )
    operator delete(v21[0]);
  v23 = 7LL;
  v22 = 0LL;
  LOWORD(v21[0]) = 0;
  v11 = v18;
  v12 = v17;
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(
    this,
    &unk_1802C9E14,
    "()$^.*+?[]|\\-{},:=!\n\r\b");
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (char *)this + 24,
    v12,
    v11,
    this);
  if ( v17 )
  {
    std::vector<CbsLanguageFeature>::_Destroy(v13, v17, v18);
    operator delete(v17);
  }
  return this;
}
