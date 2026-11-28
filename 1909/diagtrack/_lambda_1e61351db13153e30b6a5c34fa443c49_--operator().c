/*
 * XREFs of _lambda_1e61351db13153e30b6a5c34fa443c49_::operator() @ 0x18001445C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1e61351db13153e30b6a5c34fa443c49__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180014900 (std--_Func_impl_no_alloc__lambda_1e61351db13153e30b6a5c34fa443c49__long_Microsoft--_ea_180014900.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180045E50 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1800461F4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180068AF8 (--1-$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800690A0 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801DE598 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1e61351db13153e30b6a5c34fa443c49_::operator()(__int64 a1, _QWORD **a2)
{
  __m128i *v4; // rax
  __int64 v5; // r8
  __int128 v7; // [rsp+38h] [rbp-69h] BYREF
  __int128 v8; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v10[88]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+1Fh]
  __int64 v12; // [rsp+C8h] [rbp+27h]
  char v13; // [rsp+F0h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v7 = *(_OWORD *)&off_180296928;
  v8 = *(_OWORD *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v9);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, &v7) )
  {
    if ( !*(_BYTE *)(a1 + 9)
      || !*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
      || (v4 = (__m128i *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v9),
          (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                             **(_QWORD **)(a1 + 16),
                             _mm_srli_si128(*(__m128i *)*(_QWORD *)(a1 + 16), 8).m128i_u64[0],
                             v4->m128i_i64[0],
                             _mm_srli_si128(*v4, 8).m128i_u64[0],
                             -2LL)) )
    {
      std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
      if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
      {
        LOBYTE(v5) = *(_BYTE *)(a1 + 8);
        (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*a2[14] + 8LL))(a2[14], v10, v5);
        if ( v13
          && (*(_BYTE *)(a1 + 9)
           || Microsoft::Diagnostics::Tenant::CanUpload((Microsoft::Diagnostics::Tenant *)a2, v12 - v11)) )
        {
          **(_QWORD **)(a1 + 32) = a2;
          Microsoft::Diagnostics::ReadResult::operator=(*(_QWORD *)(a1 + 24), v10);
          **(_BYTE **)(a1 + 40) = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x522,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x80004005LL);
          std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(v10);
          std::_Mutex_base::unlock((std::_Mutex_base *)(a2 + 1));
          return 2147500037LL;
        }
        std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(v10);
      }
      std::_Mutex_base::unlock((std::_Mutex_base *)(a2 + 1));
    }
  }
  return 0LL;
}
