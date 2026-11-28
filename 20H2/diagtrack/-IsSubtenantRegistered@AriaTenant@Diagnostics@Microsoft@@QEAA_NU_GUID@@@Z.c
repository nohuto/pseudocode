/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800D9A80
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B4B74 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18026E584 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A2968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x1800D9C3C (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800DB7C0 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  std::_Mutex_base *v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // r8
  const char *v10; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  char **v15; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // rbx
  bool v18; // bl
  __m128i v19; // [rsp+28h] [rbp-39h] BYREF
  __int128 v20; // [rsp+38h] [rbp-29h] BYREF
  char *v21; // [rsp+48h] [rbp-19h]
  char *v22[4]; // [rsp+50h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+70h] [rbp+Fh] BYREF
  int v24; // [rsp+90h] [rbp+2Fh]
  __int64 v25; // [rsp+98h] [rbp+37h]

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v21 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, (__int64)a2, 0);
  v20 = (unsigned __int64)word_1802EF930;
  v19.m128i_i64[0] = (__int64)L"-";
  v19.m128i_i64[1] = 1LL;
  LOBYTE(v5) = 1;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAll(v22, &v19, &v20, v5) >= 0 )
  {
    std::wstring::wstring(Src, word_1802EF930, v6, v7);
    v24 = 0x200000;
    v25 = 0LL;
    v19 = *(__m128i *)&off_1802D37C8;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v19, v9, v10);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-");
    v15 = v22;
    if ( v22[3] >= (char *)8 )
      v15 = (char **)v22[0];
    v19.m128i_i64[0] = (__int64)v15;
    v19.m128i_i64[1] = (__int64)v22[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v19, v13, v14);
    v16 = (_QWORD *)*((_QWORD *)this + 76);
    v19.m128i_i64[0] = (__int64)Src;
    v17 = (_QWORD *)*v16;
    *(_QWORD *)&v20 = *v16;
    while ( v17 != v16
         && !(unsigned __int8)lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
                                &v19,
                                v17 + 4) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v20);
      v17 = (_QWORD *)v20;
    }
    v18 = v17 != *((_QWORD **)this + 76);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v22);
    std::_Mutex_base::unlock(v4);
    return v18;
  }
  else
  {
    std::wstring::_Tidy_deallocate(v22);
    std::_Mutex_base::unlock(v4);
    return 0;
  }
}
