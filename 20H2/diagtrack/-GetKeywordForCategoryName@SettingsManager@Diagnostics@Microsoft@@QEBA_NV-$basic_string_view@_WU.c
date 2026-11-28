/*
 * XREFs of ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800FD584
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800FD740 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Lbound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180030160 (--$_Lbound@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tmap_tr.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180030210 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FBA60 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
        __int64 a1,
        __m128i *a2,
        __int64 *a3)
{
  std::_Mutex_base *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  unsigned __int64 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rbx
  __int64 v21; // rax
  __m128i v23; // [rsp+20h] [rbp-49h] BYREF
  __int64 v24; // [rsp+30h] [rbp-39h]
  char v25; // [rsp+38h] [rbp-31h]
  _OWORD v26[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 Src; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  int v29; // [rsp+80h] [rbp+17h]
  __int64 v30; // [rsp+88h] [rbp+1Fh]

  v6 = (std::_Mutex_base *)(a1 + 152);
  v24 = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v25 = 1;
  std::wstring::wstring((char **)&Src, word_1802EF930, v7, v8);
  v29 = 0x200000;
  v30 = 0LL;
  v23 = *(__m128i *)&off_1802D2320;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v23, v9, v10);
  v23 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, &v23, v12, v13);
  v26[0] = Src;
  v26[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v14 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lbound<std::wstring>(
          (__int64 *)(a1 + 24),
          v26);
  v16 = v14;
  if ( v14 == *(__int64 **)(a1 + 24)
    || (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                          v15,
                          v26,
                          v14 + 4) )
  {
    v17 = *(__int64 **)(a1 + 24);
    v16 = v17;
  }
  else
  {
    v17 = *(__int64 **)(a1 + 24);
  }
  if ( v16 == v17 )
    goto LABEL_9;
  v18 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lbound<std::wstring>(
          (__int64 *)(a1 + 24),
          v26);
  if ( v18 == *(__int64 **)(a1 + 24)
    || (v20 = v18 + 4,
        (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                           v19,
                           v26,
                           v18 + 4)) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
    JUMPOUT(0x1800FD737LL);
  }
  v21 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v20 + 4);
  if ( !v21 )
  {
LABEL_9:
    std::wstring::_Tidy_deallocate((char **)v26);
    std::wstring::_Tidy_deallocate((char **)&Src);
    std::_Mutex_base::unlock(v6);
    return 0;
  }
  else
  {
    *a3 = v21;
    std::wstring::_Tidy_deallocate((char **)v26);
    std::wstring::_Tidy_deallocate((char **)&Src);
    std::_Mutex_base::unlock(v6);
    return 1;
  }
}
