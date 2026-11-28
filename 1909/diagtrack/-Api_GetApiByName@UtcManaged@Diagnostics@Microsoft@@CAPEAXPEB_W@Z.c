/*
 * XREFs of ?Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z @ 0x1800F7AF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     atexit @ 0x18000BEBC (atexit.c)
 *     _Init_thread_footer @ 0x18000DC78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000DCE0 (_Init_thread_header.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Lbound@PEB_W@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@AEBQEB_W@Z @ 0x1800F7700 (--$_Lbound@PEB_W@-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEA.c)
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@1@@Z @ 0x1800F79CC (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredica.c)
 */

void *__fastcall Microsoft::Diagnostics::UtcManaged::Api_GetApiByName(const wchar_t *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  bool v6; // sf
  int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD v9[5]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v10[30]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v9[3] = -2LL;
  v9[1] = a1;
  v2 = 16LL;
  v3 = -1LL;
  if ( dword_18038ADAC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18038ADAC);
    if ( dword_18038ADAC == -1 )
    {
      v10[0] = L"GetBootId";
      v10[1] = 9LL;
      v10[2] = Microsoft::Diagnostics::UtcManaged::Api_GetBootId;
      v10[3] = L"GetEpochU64";
      v10[4] = 11LL;
      v10[5] = Microsoft::Diagnostics::UtcManaged::Api_GetEpochU64;
      v10[6] = L"QueryUbiTime";
      v10[7] = 12LL;
      v10[8] = Microsoft::Diagnostics::UtcManaged::Api_QueryUbiTime;
      v10[9] = L"QueryOfflineUbiTime";
      v10[10] = 19LL;
      v10[11] = Microsoft::Diagnostics::UtcManaged::Api_QueryOfflineUbiTime;
      v10[12] = L"QueryOnFreeNetworkUbiTime";
      v10[13] = 25LL;
      v10[14] = Microsoft::Diagnostics::UtcManaged::Api_QueryOnFreeNetworkUbiTime;
      v10[15] = L"QueryOnCostedNetworkUbiTime";
      v10[16] = 27LL;
      v10[17] = Microsoft::Diagnostics::UtcManaged::Api_QueryOnCostedNetworkUbiTime;
      v10[18] = L"GetCurrentRingName";
      v10[19] = 18LL;
      v10[20] = Microsoft::Diagnostics::UtcManaged::Api_GetCurrentRingName;
      v10[21] = L"SetAbsoluteOneShotTimer";
      v10[22] = 23LL;
      v10[23] = Microsoft::Diagnostics::UtcManaged::Api_SetAbsoluteOneShotTimer;
      v10[24] = L"CurrentEventFindField";
      v10[25] = 21LL;
      v10[26] = Microsoft::Diagnostics::UtcManaged::Api_CurrentEventFindField;
      v10[27] = L"CurrentEventGetSpecialField";
      v10[28] = 27LL;
      v10[29] = Microsoft::Diagnostics::UtcManaged::Api_CurrentEventGetSpecialField;
      *(_QWORD *)&v8[2] = v10;
      v9[0] = &v11;
      std::map<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>>::map<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>>(
        v2,
        (__m128i *)&v8[2]);
      atexit((void (__cdecl *)())Microsoft::Diagnostics::UtcManaged::Api_GetApiByName_::_2_::_dynamic_atexit_destructor_for__k_apiLookup__);
      Init_thread_footer(&dword_18038ADAC);
    }
  }
  v4 = std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Lbound<wchar_t const *>(
         v2,
         &v9[1]);
  v5 = qword_1803888B8;
  if ( v4 == qword_1803888B8 )
    goto LABEL_8;
  *(_OWORD *)&v9[1] = *(_OWORD *)(v4 + 32);
  *(_QWORD *)&v8[2] = a1;
  do
    ++v3;
  while ( a1[v3] );
  v9[0] = v3;
  v6 = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8[2], (__int64)&v9[1]) < 0;
  v5 = qword_1803888B8;
  if ( v6 )
LABEL_8:
    v4 = v5;
  if ( v4 == v5 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      152LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)0x80070491LL);
  return *(void **)(v4 + 48);
}
