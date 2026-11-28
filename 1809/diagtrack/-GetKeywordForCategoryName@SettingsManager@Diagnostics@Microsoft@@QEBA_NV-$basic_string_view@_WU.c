/*
 * XREFs of ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800ADAD0
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180115080 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180075E94 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ??$_Lbound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800A656C (--$_Lbound@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tmap_tr.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
        __int64 a1,
        __m128i *a2,
        __int64 *a3)
{
  __m128i v6; // xmm6
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 *v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // bl
  int v23; // eax
  __m128i v25; // [rsp+28h] [rbp-59h] BYREF
  _Mtx_t v26; // [rsp+38h] [rbp-49h] BYREF
  char v27; // [rsp+40h] [rbp-41h]
  __int64 v28; // [rsp+48h] [rbp-39h]
  _OWORD v29[2]; // [rsp+50h] [rbp-31h] BYREF
  __int128 Src; // [rsp+70h] [rbp-11h] BYREF
  __m128i si128; // [rsp+80h] [rbp-1h]

  v28 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v26,
    (struct _Mtx_internal_imp_t *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v6 = *a2;
  v25 = *(__m128i *)&off_180267C80;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v25, v7, v8);
  v25 = v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, (__int64)&v25, v10, v11);
  v29[0] = Src;
  v29[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v12 = *(__int64 **)(a1 + 32);
  v13 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Lbound<std::wstring>(
          a1 + 32,
          v29);
  v15 = v13;
  if ( v13 == *(__int64 **)(a1 + 32)
    || Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
         v14,
         v29,
         v13 + 4) )
  {
    v15 = *(__int64 **)(a1 + 32);
  }
  if ( v15 == v12 )
    goto LABEL_12;
  v16 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Lbound<std::wstring>(
          a1 + 32,
          v29);
  v18 = v16;
  if ( v16 == *(__int64 **)(a1 + 32)
    || Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
         v17,
         v29,
         v16 + 4) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v19 = (__int64)(v18 + 8);
  if ( (unsigned __int64)v18[11] >= 8 )
    v19 = v18[8];
  v20 = v18[10];
  v25.m128i_i64[0] = v19;
  v25.m128i_i64[1] = v20;
  v21 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v25);
  if ( !v21 )
  {
LABEL_12:
    v22 = 0;
  }
  else
  {
    *a3 = v21;
    v22 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  if ( v27 )
  {
    v23 = _Mtx_unlock(v26);
    if ( v23 )
      std::_Throw_C_error(v23);
  }
  return v22;
}
