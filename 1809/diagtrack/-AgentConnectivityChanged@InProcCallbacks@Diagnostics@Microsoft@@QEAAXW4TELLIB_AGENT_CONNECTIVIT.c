/*
 * XREFs of ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CEC64
 * Callers:
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CEED0 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CFB50 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(
        _Mtx_t a1,
        int a2,
        int a3,
        __m128i *a4)
{
  __m128i v7; // xmm1
  __int64 v8; // rdx
  __int128 v10; // [rsp+38h] [rbp-59h] BYREF
  __int128 v11; // [rsp+48h] [rbp-49h]
  __int64 v12; // [rsp+58h] [rbp-39h]
  char v13[16]; // [rsp+68h] [rbp-29h] BYREF
  __m128i si128; // [rsp+78h] [rbp-19h]
  _QWORD v15[2]; // [rsp+88h] [rbp-9h] BYREF
  int v16; // [rsp+98h] [rbp+7h]
  int v17; // [rsp+9Ch] [rbp+Bh]
  __int128 v18; // [rsp+A0h] [rbp+Fh]
  __int128 v19; // [rsp+B0h] [rbp+1Fh]
  _QWORD *v20; // [rsp+C0h] [rbp+2Fh]

  v12 = -2LL;
  v7 = *a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v13 = 0;
  std::wstring::assign(v13, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  std::wstring::wstring((__int64)&v10);
  v15[0] = off_180265288;
  v15[1] = a1;
  v16 = a2;
  v17 = a3;
  v18 = v10;
  v19 = v11;
  *(_QWORD *)&v11 = 0LL;
  *((_QWORD *)&v11 + 1) = 7LL;
  LOWORD(v10) = 0;
  v20 = v15;
  std::wstring::_Tidy_deallocate((__int64)&v10);
  Microsoft::Diagnostics::TpSerialWork::Submit(a1, (__int64)v15);
  std::_Func_class<void,>::_Tidy((__int64)v15, v8);
  return std::wstring::_Tidy_deallocate((__int64)v13);
}
