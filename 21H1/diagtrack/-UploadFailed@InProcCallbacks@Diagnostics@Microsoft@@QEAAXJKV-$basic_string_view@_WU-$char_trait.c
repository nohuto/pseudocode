/*
 * XREFs of ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180109440
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180023D08 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180108F34 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180109540 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::UploadFailed(
        std::_Mutex_base *this,
        int a2,
        int a3,
        __m128i *a4)
{
  _QWORD *v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-59h] BYREF
  __int128 v10; // [rsp+40h] [rbp-49h]
  _QWORD v11[2]; // [rsp+60h] [rbp-29h] BYREF
  int v12; // [rsp+70h] [rbp-19h]
  int v13; // [rsp+74h] [rbp-15h]
  __int128 v14; // [rsp+78h] [rbp-11h]
  __int128 v15; // [rsp+88h] [rbp-1h]
  _QWORD *v16; // [rsp+98h] [rbp+Fh]
  _QWORD v17[4]; // [rsp+A0h] [rbp+17h] BYREF

  std::wstring::wstring(v17, a4);
  std::wstring::wstring((__int64)&v9, (__int64)v17);
  v11[0] = &std::_Func_impl_no_alloc<_lambda_21a2e50e03cb4b96441917b7013ce43f_,void,>::`vftable';
  v11[1] = this;
  v12 = a2;
  v13 = a3;
  v14 = v9;
  v15 = v10;
  *(_QWORD *)&v10 = 0LL;
  *((_QWORD *)&v10 + 1) = 7LL;
  LOWORD(v9) = 0;
  v16 = v11;
  std::wstring::_Tidy_deallocate((__int64)&v9);
  Microsoft::Diagnostics::TpSerialWork::Submit(this);
  if ( v16 )
  {
    v7 = v11;
    LOBYTE(v7) = v16 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v7);
  }
  return std::wstring::_Tidy_deallocate((__int64)v17);
}
