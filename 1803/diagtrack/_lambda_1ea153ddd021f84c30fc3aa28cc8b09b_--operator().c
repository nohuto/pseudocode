/*
 * XREFs of _lambda_1ea153ddd021f84c30fc3aa28cc8b09b_::operator() @ 0x180062E64
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1ea153ddd021f84c30fc3aa28cc8b09b__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x1800665D0 (std--_Func_impl_no_alloc__lambda_1ea153ddd021f84c30fc3aa28cc8b09b__long_Microsoft--_ea_1800665D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801802A4 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1ea153ddd021f84c30fc3aa28cc8b09b_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned __int16 *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v13; // eax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( !(unsigned int)_o__wcsicmp(v4, L"P-WDATP") )
    return 0LL;
  if ( *(_BYTE *)(a1 + 9) )
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    v6 = *(__int64 **)(a1 + 16);
    v7 = -1LL;
    do
      ++v7;
    while ( v5[v7] );
    v8 = *(_QWORD *)(a1 + 16);
    if ( (unsigned __int64)v6[3] >= 8 )
      v8 = *v6;
    if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v8, v6[2], v5, v7) )
      return 0LL;
  }
  v9 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v9 )
    std::_Throw_C_error(v9);
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    || (LOBYTE(v10) = *(_BYTE *)(a1 + 8),
        !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a2 + 104) + 8LL))(
           *(_QWORD *)(a2 + 104),
           v10,
           *(_QWORD *)(a1 + 24)))
    || !*(_BYTE *)(a1 + 9)
    && !Microsoft::Diagnostics::Tenant::CanUpload(
          (Microsoft::Diagnostics::Tenant *)a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 96LL) - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 88LL)) )
  {
    v13 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v13 )
      std::_Throw_C_error(v13);
    return 0LL;
  }
  **(_QWORD **)(a1 + 32) = a2;
  **(_BYTE **)(a1 + 40) = 1;
  v11 = _Mtx_unlock((_Mtx_t)(a2 + 8));
  if ( v11 )
    std::_Throw_C_error(v11);
  return 2147500037LL;
}
