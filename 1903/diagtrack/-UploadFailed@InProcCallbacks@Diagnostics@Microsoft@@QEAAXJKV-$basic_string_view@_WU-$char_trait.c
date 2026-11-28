/*
 * XREFs of ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800644FC
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180060B14 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180060EE0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180063910 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::UploadFailed(_Mtx_t a1, int a2, int a3, const void **a4)
{
  __int64 v7; // rdx
  __int128 v9; // [rsp+38h] [rbp-59h] BYREF
  __int128 v10; // [rsp+48h] [rbp-49h]
  __int64 v11; // [rsp+58h] [rbp-39h]
  _QWORD v12[2]; // [rsp+68h] [rbp-29h] BYREF
  int v13; // [rsp+78h] [rbp-19h]
  int v14; // [rsp+7Ch] [rbp-15h]
  __int128 v15; // [rsp+80h] [rbp-11h]
  __int128 v16; // [rsp+90h] [rbp-1h]
  _QWORD *v17; // [rsp+A0h] [rbp+Fh]
  _BYTE v18[32]; // [rsp+A8h] [rbp+17h] BYREF

  v11 = -2LL;
  std::wstring::wstring((__int64)v18, a4);
  std::wstring::wstring((__int64)&v9);
  v12[0] = off_18028FBF0;
  v12[1] = a1;
  v13 = a2;
  v14 = a3;
  v15 = v9;
  v16 = v10;
  *(_QWORD *)&v10 = 0LL;
  *((_QWORD *)&v10 + 1) = 7LL;
  LOWORD(v9) = 0;
  v17 = v12;
  std::wstring::_Tidy_deallocate((__int64)&v9);
  Microsoft::Diagnostics::TpSerialWork::Submit(a1);
  std::_Func_class<void,>::_Tidy((__int64)v12, v7);
  return std::wstring::_Tidy_deallocate((__int64)v18);
}
