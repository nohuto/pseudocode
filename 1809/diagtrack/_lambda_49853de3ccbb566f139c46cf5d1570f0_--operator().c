/*
 * XREFs of _lambda_49853de3ccbb566f139c46cf5d1570f0_::operator() @ 0x180078AE0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_49853de3ccbb566f139c46cf5d1570f0__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18007D090 (std--_Func_impl_no_alloc__lambda_49853de3ccbb566f139c46cf5d1570f0__long_Microsoft--_ea_18007D090.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801D552C (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_49853de3ccbb566f139c46cf5d1570f0_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int16 **v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v9; // eax
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-18h] BYREF

  v10 = *(_OWORD *)&off_180267740;
  v11 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v12);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v11, &v10) )
    return 0LL;
  if ( *(_BYTE *)(a1 + 9) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) )
    {
      v4 = (unsigned __int16 **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v12);
      if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
              **(_QWORD **)(a1 + 16),
              _mm_srli_si128(*(__m128i *)*(_QWORD *)(a1 + 16), 8).m128i_i64[0],
              *v4,
              _mm_srli_si128(*(__m128i *)v4, 8).m128i_i64[0]) )
        return 0LL;
    }
  }
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    || (LOBYTE(v6) = *(_BYTE *)(a1 + 8),
        !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a2 + 104) + 8LL))(
           *(_QWORD *)(a2 + 104),
           v6,
           *(_QWORD *)(a1 + 24)))
    || !*(_BYTE *)(a1 + 9)
    && !Microsoft::Diagnostics::Tenant::CanUpload(
          (Microsoft::Diagnostics::Tenant *)a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 96LL) - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 88LL)) )
  {
    v9 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v9 )
      std::_Throw_C_error(v9);
    return 0LL;
  }
  **(_QWORD **)(a1 + 32) = a2;
  **(_BYTE **)(a1 + 40) = 1;
  v7 = _Mtx_unlock((_Mtx_t)(a2 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  return 2147500037LL;
}
