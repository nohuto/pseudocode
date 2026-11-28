/*
 * XREFs of ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800F7724
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800FB7F0 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ??$emplace_back@AEBUTriggerInfo@@@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAAEAUTriggerInfo@@AEBU2@@Z @ 0x1800F5608 (--$emplace_back@AEBUTriggerInfo@@@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfo(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *result; // rax
  __int64 *v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // rax
  unsigned __int16 **v8; // r8
  unsigned int v9; // eax
  unsigned __int16 **v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rax
  char v14; // al
  wil::details::in1diag3 *v15; // rcx
  __int128 *v16; // rax
  _QWORD *v17; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h]
  _QWORD v21[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-A0h]
  __int128 v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+88h] [rbp-80h]
  char v27[16]; // [rsp+90h] [rbp-78h] BYREF
  char v28[24]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v29[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+D0h] [rbp-38h]
  _BYTE v31[32]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v32[64]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 v33[192]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v34; // [rsp+2F8h] [rbp+1F0h]
  int v35; // [rsp+300h] [rbp+1F8h]
  int v36; // [rsp+304h] [rbp+1FCh]
  CLSID v37; // [rsp+308h] [rbp+200h] BYREF
  __int64 v38; // [rsp+318h] [rbp+210h]
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v26 = -2LL;
  v3 = *(_QWORD **)(*(_QWORD *)(a1 + 40) + 88LL);
  result = (_QWORD *)*v3;
  v17 = (_QWORD *)*v3;
  while ( result != v3 )
  {
    v5 = (__int64 *)result[5];
    v6 = (__int64 *)result[6];
    while ( v5 != v6 )
    {
      memset_0(v32, 0, 0x228uLL);
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v5 + 40LL))(*v5);
      (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v7 + 40LL))(v7, v29);
      v8 = v29;
      if ( v30 >= 8 )
        v8 = (unsigned __int16 **)v29[0];
      v9 = StringCchCopyW(v32, 0x40uLL, (size_t *)v8);
      if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147024774 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          491LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)v9);
LABEL_22:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          503LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)v11);
LABEL_23:
        wil::details::in1diag3::Throw_Hr(
          v15,
          520LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      std::wstring::_Tidy_deallocate((__int64)v29);
      (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)*v5 + 64LL))(*v5, v29);
      v10 = v29;
      if ( v30 >= 8 )
        v10 = (unsigned __int16 **)v29[0];
      v11 = StringCchCopyW(v33, 0xC0uLL, (size_t *)v10);
      if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -2147024774 )
        goto LABEL_22;
      std::wstring::_Tidy_deallocate((__int64)v29);
      v12 = *v5;
      v34 = *(_QWORD *)(*v5 + 32);
      v35 = *(_DWORD *)(v12 + 368);
      v36 = *(_DWORD *)(v12 + 424);
      v38 = *(_QWORD *)(v12 + 416);
      v21[0] = L"aId";
      v21[1] = 3LL;
      v18[0] = L"a";
      v18[1] = 1LL;
      v12 += 8LL;
      v19 = v12;
      LODWORD(v20) = 0;
      v13 = JsonBuilder::find<>(v12, (__int64)v27, (__int64)&v19, (__int64)v18);
      JsonBuilder::find<>(v12, (__int64)&v22, v13, (__int64)v21);
      if ( v23 )
      {
        if ( *(_BYTE *)(*v22 + 4LL * v23 + 7) == 0xF5 )
        {
          *(_OWORD *)v29 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v28);
          v14 = 1;
        }
        else
        {
          *((_QWORD *)&v24 + 1) = 0LL;
          v25 = 0LL;
          *(_OWORD *)v29 = 0u;
          v14 = 0;
        }
        v15 = retaddr;
        if ( !v14 )
          goto LABEL_23;
        v16 = (__int128 *)std::wstring::wstring((__int64)v31, v29[0], (unsigned __int64)v29[1]);
        Microsoft::Diagnostics::Utils::String::GUIDFromString(v16, &v37, 0);
        std::wstring::_Tidy_deallocate((__int64)v31);
      }
      std::vector<TriggerInfo>::emplace_back<TriggerInfo const &>(a2, v32);
      v5 += 3;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
    result = v17;
  }
  return result;
}
