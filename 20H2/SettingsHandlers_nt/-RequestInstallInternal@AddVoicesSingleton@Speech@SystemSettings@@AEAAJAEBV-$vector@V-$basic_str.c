/*
 * XREFs of ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D23E0
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D236C (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2140 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D3288 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbs.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x1800D36A4 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800D3E64 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DEF9C (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801EF99C (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  void *v11; // rbx
  __int64 v12; // r14
  void *v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int128 v26; // [rsp+38h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v29; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+80h] [rbp+8h]
  __int64 v31; // [rsp+90h] [rbp+18h] BYREF
  __int64 v32; // [rsp+98h] [rbp+20h] BYREF

  if ( qword_1803A0968 && *(_BYTE *)(qword_1803A0968 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
      (const char *)0x80131509LL);
    return 2148734217LL;
  }
  v26 = 0LL;
  v27 = 0LL;
  v6 = *a2;
  v7 = a2[1];
  try
  {
    while ( v6 != v7 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::find(
        &qword_1803A0928,
        &v32,
        v6);
      v9 = v32;
      if ( v32 == qword_1803A0928 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)0x80070057LL);
        v11 = (void *)v26;
        if ( (_QWORD)v26 )
        {
          std::vector<CbsLanguageFeature>::_Destroy(v10, v26, *((_QWORD *)&v26 + 1));
          operator delete(v11);
        }
        return 2147942487LL;
      }
      if ( !(unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v8, v6) )
        std::vector<CbsLanguageFeature>::push_back(&v26, v9 + 48);
      v6 += 32LL;
    }
    v12 = *((_QWORD *)&v26 + 1);
    v13 = (void *)v26;
    v14 = *((_QWORD *)&v26 + 1) - v26;
    if ( (*((_QWORD *)&v26 + 1) - (_QWORD)v26) / 48LL )
    {
      v29 = 0LL;
      v15 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( !v15 )
      {
        v17 = -2147024882;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)(unsigned int)v17);
        v19 = v29;
        if ( v29 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        if ( v13 )
        {
          std::vector<CbsLanguageFeature>::_Destroy(v19, v13, v12);
          operator delete(v13);
        }
        return (unsigned int)v17;
      }
      v15[3] = 1;
      *(_QWORD *)v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICbsUIHandler>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v16 = &SystemSettings::Speech::VoicePackageInstallEventListener::`vftable';
      *((_BYTE *)v16 + 16) = 1;
      v16[5] = 0;
      *((_QWORD *)v16 + 3) = 0LL;
      *((_QWORD *)v16 + 4) = 0LL;
      *((_QWORD *)v16 + 5) = 0LL;
      v17 = SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize(v16, a2);
      v18 = *(_QWORD *)v16;
      if ( v17 >= 0 )
      {
        (*(void (__fastcall **)(_DWORD *))(v18 + 8))(v16);
        v29 = (__int64)v16;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v16 + 16LL))(v16);
        v17 = 0;
      }
      else
      {
        (*(void (__fastcall **)(_DWORD *))(v18 + 16))(v16);
      }
      if ( v17 < 0 )
        goto LABEL_22;
      v31 = 0LL;
      v20 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v29)(
              v29,
              &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
              &v31);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)(unsigned int)v20);
        v22 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        v23 = v29;
        if ( v29 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        if ( v13 )
        {
          std::vector<CbsLanguageFeature>::_Destroy(v23, v13, v12);
          operator delete(v13);
        }
        return v21;
      }
      RequestFeaturesInstallation_Asynchronous(&v26, v31);
      v24 = v29;
      v14 = qword_1803A0968;
      v30 = qword_1803A0968;
      qword_1803A0968 = v24;
      v25 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        v14 = v30;
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v12 = *((_QWORD *)&v26 + 1);
      v13 = (void *)v26;
    }
    if ( v13 )
    {
      std::vector<CbsLanguageFeature>::_Destroy(v14, v13, v12);
      operator delete(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD3,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           a4);
  }
  return result;
}
