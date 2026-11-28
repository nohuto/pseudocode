/*
 * XREFs of ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AFE74
 * Callers:
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B0050 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B0A70 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AAF90 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800FE790 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(
        PTP_WORK *this,
        int a2,
        int a3,
        __m128i *a4)
{
  __int64 v7; // rdx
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
  v11[0] = &std::_Func_impl_no_alloc<_lambda_de44e39fc06917d77058b353ae7f6254_,void,>::`vftable';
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
  Microsoft::Diagnostics::TpSerialWork::Submit(this, (__int64)v11);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v11, v7);
  return std::wstring::_Tidy_deallocate((__int64)v17);
}
