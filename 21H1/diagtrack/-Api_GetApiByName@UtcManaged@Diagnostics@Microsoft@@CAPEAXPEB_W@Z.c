/*
 * XREFs of ?Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z @ 0x1801DF580
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     atexit @ 0x180163E40 (atexit.c)
 *     _Init_thread_footer @ 0x180167F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180168000 (_Init_thread_header.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Lbound@PEB_W@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@AEBQEB_W@Z @ 0x1801DF118 (--$_Lbound@PEB_W@-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEA.c)
 *     ??$insert@PEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAXPEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@0@Z @ 0x1801DF33C (--$insert@PEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAX@std@@@-$_Tree@.c)
 */

void *__fastcall Microsoft::Diagnostics::UtcManaged::Api_GetApiByName(const wchar_t *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  bool v8; // sf
  int v10[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[36]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)v10 = a1;
  v2 = 16LL;
  v3 = -1LL;
  if ( dword_18038446C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18038446C);
    if ( dword_18038446C == -1 )
    {
      v12[0] = L"GetBootId";
      v12[1] = 9LL;
      v12[2] = Microsoft::Diagnostics::UtcManaged::Api_GetBootId;
      v12[3] = L"GetEpochU64";
      v12[4] = 11LL;
      v12[5] = Microsoft::Diagnostics::UtcManaged::Api_GetEpochU64;
      v12[6] = L"QueryUbiTime";
      v12[7] = 12LL;
      v12[8] = Microsoft::Diagnostics::UtcManaged::Api_QueryUbiTime;
      v12[9] = L"QueryOfflineUbiTime";
      v12[10] = 19LL;
      v12[11] = Microsoft::Diagnostics::UtcManaged::Api_QueryOfflineUbiTime;
      v12[12] = L"QueryOnFreeNetworkUbiTime";
      v12[13] = 25LL;
      v12[14] = Microsoft::Diagnostics::UtcManaged::Api_QueryOnFreeNetworkUbiTime;
      v12[15] = L"QueryOnCostedNetworkUbiTime";
      v12[16] = 27LL;
      v12[17] = Microsoft::Diagnostics::UtcManaged::Api_QueryOnCostedNetworkUbiTime;
      v12[18] = L"GetCurrentRingName";
      v12[19] = 18LL;
      v12[20] = Microsoft::Diagnostics::UtcManaged::Api_GetCurrentRingName;
      v12[21] = L"SetRelativeOneShotTimer";
      v12[22] = 23LL;
      v12[23] = Microsoft::Diagnostics::UtcManaged::Api_SetRelativeOneShotTimer;
      v12[24] = L"SetAbsoluteOneShotTimer";
      v12[25] = 23LL;
      v12[26] = Microsoft::Diagnostics::UtcManaged::Api_SetAbsoluteOneShotTimer;
      v12[27] = L"CurrentEventFindField";
      v12[28] = 21LL;
      v12[29] = Microsoft::Diagnostics::UtcManaged::Api_CurrentEventFindField;
      v12[30] = L"CurrentEventReadArray";
      v12[31] = 21LL;
      v12[32] = Microsoft::Diagnostics::UtcManaged::Api_CurrentEventReadArray;
      v12[33] = L"CurrentEventGetSpecialField";
      v12[34] = 27LL;
      v12[35] = Microsoft::Diagnostics::UtcManaged::Api_CurrentEventGetSpecialField;
      v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
      *v4 = v4;
      v4[1] = v4;
      v4[2] = v4;
      *((_WORD *)v4 + 12) = 257;
      qword_180384470 = (__int64)v4;
      std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::insert<std::pair<std::wstring_view const,void *> const *>(
        v5,
        (__int64)v12,
        (__int64)&v13);
      atexit(Microsoft::Diagnostics::UtcManaged::Api_GetApiByName_::_2_::_dynamic_atexit_destructor_for__k_apiLookup__);
      Init_thread_footer(&dword_18038446C);
    }
  }
  v6 = std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Lbound<wchar_t const *>(
         v2,
         v10);
  v7 = qword_180384470;
  if ( v6 == qword_180384470 )
    goto LABEL_8;
  v11 = *(_OWORD *)(v6 + 32);
  *(_QWORD *)v10 = a1;
  do
    ++v3;
  while ( a1[v3] );
  *(_QWORD *)&v10[2] = v3;
  v8 = (int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v10, (__int64 *)&v11) < 0;
  v7 = qword_180384470;
  if ( v8 )
LABEL_8:
    v6 = v7;
  if ( v6 == v7 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)0x80070491LL);
  return *(void **)(v6 + 48);
}
