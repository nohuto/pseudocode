/*
 * XREFs of ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180059184
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV?$bitset@$04@std@@@Z @ 0x1800171DC (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV-$bitset@$0.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1802198EC (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180023B2F (memcmp_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
        _Mtx_t a1,
        _OWORD *a2,
        const void *a3)
{
  int v6; // eax
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // r14
  int v10; // eax
  int v11; // eax
  __int128 v13; // [rsp+58h] [rbp-19h] BYREF
  __m128i si128; // [rsp+68h] [rbp-9h]
  __int128 v15; // [rsp+78h] [rbp+7h] BYREF
  __m128i v16; // [rsp+88h] [rbp+17h]

  v6 = _Mtx_lock(a1);
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (__int64 *)*((_QWORD *)a1 + 10);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( memcmp_0(v8 + 4, a3, 0x10uLL) >= 0 )
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v9 = (__int64 *)*((_QWORD *)a1 + 10);
  }
  if ( v7 == v9 || memcmp_0(a3, v7 + 4, 0x10uLL) < 0 )
    v7 = v9;
  if ( v7 == v9 )
  {
    std::wstring::wstring((__int64)&v13);
    std::wstring::wstring((__int64)&v15);
    *a2 = v13;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13) = 0;
    a2[2] = v15;
    a2[3] = v16;
    v16 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v15) = 0;
    std::wstring::_Tidy_deallocate((__int64)&v15);
    std::wstring::_Tidy_deallocate((__int64)&v13);
    v11 = _Mtx_unlock(a1);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
    std::wstring::wstring((__int64)(a2 + 2));
    v10 = _Mtx_unlock(a1);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  return a2;
}
