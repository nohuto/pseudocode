/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801E1B00
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802428A8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x180245398 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043DD8 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18004F8D0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x1801E127C (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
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
  _QWORD *appended; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 *v13; // rcx
  __int64 *v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  __int128 v18; // [rsp+28h] [rbp-39h] BYREF
  __m128i v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h]
  char *v21; // [rsp+50h] [rbp-11h]
  __int64 v22[4]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD Src[6]; // [rsp+78h] [rbp+17h] BYREF

  v20 = -2LL;
  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v21 = (char *)this + 8;
  v5 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, (__int64)a2, 0);
  v19 = (__m128i)(unsigned __int64)&pwsz;
  *(_QWORD *)&v18 = L"-";
  *((_QWORD *)&v18 + 1) = 1LL;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAll(v22, (__int64)&v18, &v19, 1) >= 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v18 = *(_OWORD *)&off_180299C00;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v18, v7, v8);
    v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"-");
    v13 = v22;
    if ( v22[3] >= 8uLL )
      v13 = (__int64 *)v22[0];
    *(_QWORD *)&v18 = v13;
    *((_QWORD *)&v18 + 1) = v22[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v18, v11, v12);
    v14 = (__int64 *)*((_QWORD *)this + 76);
    *(_QWORD *)&v18 = Src;
    v15 = *v14;
    v19.m128i_i64[0] = *v14;
    while ( (__int64 *)v15 != v14
         && !lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
               (__int64)&v18,
               (_QWORD *)(v15 + 32)) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v19.m128i_i64);
      v15 = v19.m128i_i64[0];
    }
    v6 = v15 != *((_QWORD *)this + 76);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  else
  {
    v6 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  v16 = _Mtx_unlock(v4);
  if ( v16 )
    std::_Throw_C_error(v16);
  return v6;
}
