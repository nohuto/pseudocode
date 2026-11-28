/*
 * XREFs of ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800D214C
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x1800D20A0 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1800D17A8 (--0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800D1E18 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800D2438 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D4490 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCb.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800D483C (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D4CC0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800D4CC0.c)
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800D5400 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D5884 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  IUnknown *v2; // rcx
  LanguageFeaturesRegistrar *v3; // rdi
  const enum PayloadType (*v4)[1]; // r8
  __int64 *v5; // r15
  __int64 *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 **v9; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  float v25; // xmm1_4
  const char *v26; // r9
  __int64 result; // rax
  __int128 v28; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+30h] [rbp-98h]
  __int64 v30; // [rsp+40h] [rbp-88h] BYREF
  __int64 v31; // [rsp+48h] [rbp-80h]
  __int128 v32; // [rsp+50h] [rbp-78h] BYREF
  __int64 v33; // [rsp+60h] [rbp-68h]
  __int64 v34; // [rsp+68h] [rbp-60h]
  __int64 v35; // [rsp+70h] [rbp-58h]
  float v36; // [rsp+78h] [rbp-50h]
  _QWORD v37[9]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  IUnknown *v39; // [rsp+D8h] [rbp+10h] BYREF
  LanguageFeaturesRegistrar *v40; // [rsp+E0h] [rbp+18h]

  v37[3] = -2LL;
  try
  {
    v3 = (LanguageFeaturesRegistrar *)operator new(0x28uLL);
    v40 = v3;
    if ( v3 )
    {
      CbsSession::CbsSession(&v39, (__int64)L"LanguageFeaturesOnDemand", 0);
      LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(v3, (const struct CbsLanguageSession *)&v39, v4);
      v2 = v39;
      if ( v39 )
        ((void (__fastcall *)(IUnknown *))v39->Release)(v39);
    }
    v39 = (IUnknown *)v3;
    v28 = 0LL;
    v29 = 0LL;
    v31 = 0LL;
    v30 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,CbsLanguageFeature>>>::_Buynode0(
            v2,
            0LL,
            0LL);
    v32 = 0LL;
    v33 = 0LL;
    v36 = FLOAT_1_0;
    std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::_Init(
      &v30,
      8LL);
    v37[0] = this;
    v37[1] = &v28;
    v37[2] = &v30;
    v5 = (__int64 *)*((_QWORD *)v3 + 3);
    v6 = (__int64 *)*v5;
    while ( v6 != v5 )
    {
      v7 = v6[5];
      v8 = v6[6];
      while ( v7 != v8 )
      {
        lambda_0c21c4d63fed7423a3052121ba639055_::operator()(v37, v7);
        v7 += 48LL;
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v9 = (__int64 **)v6[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          v6 = (__int64 *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v6 = j;
        }
      }
    }
    std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
      v28,
      *((_QWORD *)&v28 + 1),
      (__int64)(*((_QWORD *)&v28 + 1) - v28) >> 5,
      0LL);
    v12 = (__int64 *)((char *)this + 168);
    if ( (__int128 *)((char *)this + 168) != &v28 )
    {
      v13 = *v12;
      *v12 = v28;
      *(_QWORD *)&v28 = v13;
      v14 = *((_QWORD *)this + 22);
      *((_QWORD *)this + 22) = *((_QWORD *)&v28 + 1);
      *((_QWORD *)&v28 + 1) = v14;
      v15 = *((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = v29;
      v29 = v15;
    }
    v16 = (__int64 *)((char *)this + 312);
    if ( (__int64 *)((char *)this + 312) != &v30 )
    {
      v17 = *v16;
      *v16 = v30;
      v30 = v17;
      v18 = *((_QWORD *)this + 40);
      *((_QWORD *)this + 40) = v31;
      v31 = v18;
      v19 = (__int64 *)((char *)this + 328);
      if ( (__int128 *)((char *)this + 328) != &v32 )
      {
        v20 = *v19;
        *v19 = v32;
        *(_QWORD *)&v32 = v20;
        v21 = *((_QWORD *)this + 42);
        *((_QWORD *)this + 42) = *((_QWORD *)&v32 + 1);
        *((_QWORD *)&v32 + 1) = v21;
        v22 = *((_QWORD *)this + 43);
        *((_QWORD *)this + 43) = v33;
        v33 = v22;
      }
      v23 = *((_QWORD *)this + 44);
      *((_QWORD *)this + 44) = v34;
      v34 = v23;
      v24 = *((_QWORD *)this + 45);
      *((_QWORD *)this + 45) = v35;
      v35 = v24;
      v25 = *((float *)this + 92);
      *((float *)this + 92) = v36;
      v36 = v25;
    }
    std::unordered_map<std::wstring,CbsLanguageFeature>::~unordered_map<std::wstring,CbsLanguageFeature>((__int64)&v30);
    std::vector<std::wstring>::_Tidy((__int64 *)&v28);
    if ( v3 )
    {
      LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(v3);
      operator delete(v3);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v39) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x4D,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                     v26);
    return (unsigned int)v39;
  }
  return result;
}
