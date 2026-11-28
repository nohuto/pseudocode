/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801D7AA8
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180222B60 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802254E8 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043580 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x1801D723C (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  bool v6; // bl
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rax
  _QWORD *appended; // rax
  _QWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 *v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  __int128 v19; // [rsp+28h] [rbp-39h] BYREF
  __m128i v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h]
  char *v22; // [rsp+50h] [rbp-11h]
  _QWORD v23[4]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD Src[6]; // [rsp+78h] [rbp+17h] BYREF

  v21 = -2LL;
  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v22 = (char *)this + 8;
  v5 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v23, (__int64)a2, 0);
  v20 = (__m128i)(unsigned __int64)&pwsz;
  *(_QWORD *)&v19 = L"-";
  *((_QWORD *)&v19 + 1) = 1LL;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAll(v23, &v19, &v20, 1) >= 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v9 = v23;
    if ( v23[3] >= 8uLL )
      v9 = (_QWORD *)v23[0];
    *(_QWORD *)&v19 = v9;
    *((_QWORD *)&v19 + 1) = v23[2];
    v20 = *(__m128i *)&off_18026A450;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v20, v7, v8);
    v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"-");
    Microsoft::Diagnostics::WideStringStream::AppendString(v11, (__int64)&v19, v12, v13);
    v14 = (__int64 *)*((_QWORD *)this + 69);
    v15 = *v14;
    *(_QWORD *)&v19 = Src;
    v20.m128i_i64[0] = v15;
    while ( (__int64 *)v15 != v14
         && !lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
               (__int64)&v19,
               (_QWORD *)(v15 + 32)) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v20.m128i_i64);
      v15 = v20.m128i_i64[0];
    }
    v16 = *((_QWORD *)this + 69);
    std::wstring::_Tidy_deallocate((__int64)Src);
    v6 = v15 != v16;
  }
  else
  {
    v6 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v23);
  v17 = _Mtx_unlock(v4);
  if ( v17 )
    std::_Throw_C_error(v17);
  return v6;
}
