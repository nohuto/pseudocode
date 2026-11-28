/*
 * XREFs of _lambda_addbfbcc2c763842573661cc64df0a6e_::operator() @ 0x1801722F8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_addbfbcc2c763842573661cc64df0a6e__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180174190 (std--_Func_impl_no_alloc__lambda_addbfbcc2c763842573661cc64df0a6e__long_Microsoft--_ea_180174190.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800A106C (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800A1D4C (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18023C700 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_addbfbcc2c763842573661cc64df0a6e_::operator()(__int64 a1, _QWORD **a2)
{
  __m128i *v4; // rcx
  __m128i v5; // xmm6
  __m128i v6; // xmm1
  __int64 v7; // r8
  __int128 v9; // [rsp+28h] [rbp-79h] BYREF
  __int128 v10; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v11[16]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v12[88]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+Fh]
  __int64 v14; // [rsp+B8h] [rbp+17h]
  char v15; // [rsp+E0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v9 = *(_OWORD *)&off_1802DAE60;
  v10 = *(_OWORD *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v11);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v10, (__int64 *)&v9) )
  {
    if ( !*(_BYTE *)(a1 + 9)
      || (v4 = *(__m128i **)(a1 + 16), !v4->m128i_i64[1])
      || (v5 = *v4,
          v6 = *(__m128i *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v11),
          std::_Traits_equal<std::char_traits<wchar_t>>(
            v5.m128i_i64[0],
            _mm_srli_si128(v5, 8).m128i_i64[0],
            (unsigned __int16 *)v6.m128i_i64[0],
            _mm_srli_si128(v6, 8).m128i_i64[0])) )
    {
      std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
      if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
      {
        LOBYTE(v7) = *(_BYTE *)(a1 + 8);
        (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*a2[14] + 8LL))(a2[14], v12, v7);
        if ( v15
          && (*(_BYTE *)(a1 + 9)
           || Microsoft::Diagnostics::Tenant::CanUpload((Microsoft::Diagnostics::Tenant *)a2, v14 - v13)) )
        {
          **(_QWORD **)(a1 + 32) = a2;
          Microsoft::Diagnostics::ReadResult::operator=(*(_QWORD *)(a1 + 24), (__int64)v12);
          **(_BYTE **)(a1 + 40) = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x564,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x80004005LL);
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v12);
          std::_Mutex_base::unlock((std::_Mutex_base *)(a2 + 1));
          return 2147500037LL;
        }
        std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v12);
      }
      std::_Mutex_base::unlock((std::_Mutex_base *)(a2 + 1));
    }
  }
  return 0LL;
}
