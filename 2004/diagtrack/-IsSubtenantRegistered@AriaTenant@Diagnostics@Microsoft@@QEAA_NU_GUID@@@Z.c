/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800B2CD4
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D89D8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18026D1B4 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x180069DF0 (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006A738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800B4954 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  std::_Mutex_base *v4; // rdi
  __int64 v5; // r9
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rcx
  _QWORD *v14; // rsi
  _QWORD *v15; // rbx
  bool v16; // bl
  __m128i v17; // [rsp+28h] [rbp-39h] BYREF
  __int128 v18; // [rsp+38h] [rbp-29h] BYREF
  char *v19; // [rsp+48h] [rbp-19h]
  _QWORD v20[4]; // [rsp+50h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+70h] [rbp+Fh] BYREF
  int v22; // [rsp+90h] [rbp+2Fh]
  __int64 v23; // [rsp+98h] [rbp+37h]

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v19 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v20, (__int64)a2, 0);
  v18 = (unsigned __int64)word_1802EBAA0;
  v17.m128i_i64[0] = (__int64)L"-";
  v17.m128i_i64[1] = 1LL;
  LOBYTE(v5) = 1;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAll(v20, &v17, &v18, v5) >= 0 )
  {
    std::wstring::wstring(Src, word_1802EBAA0);
    v22 = 0x200000;
    v23 = 0LL;
    v17 = *(__m128i *)&off_1802D19C0;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v17, v7, v8);
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-");
    v13 = v20;
    if ( v20[3] >= 8uLL )
      v13 = (_QWORD *)v20[0];
    v17.m128i_i64[0] = (__int64)v13;
    v17.m128i_i64[1] = v20[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v17, v11, v12);
    v14 = (_QWORD *)*((_QWORD *)this + 76);
    v17.m128i_i64[0] = (__int64)Src;
    v15 = (_QWORD *)*v14;
    *(_QWORD *)&v18 = *v14;
    while ( v15 != v14
         && !lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
               v17.m128i_i64,
               v15 + 4) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v18);
      v15 = (_QWORD *)v18;
    }
    v16 = v15 != *((_QWORD **)this + 76);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::_Mutex_base::unlock(v4);
    return v16;
  }
  else
  {
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::_Mutex_base::unlock(v4);
    return 0;
  }
}
