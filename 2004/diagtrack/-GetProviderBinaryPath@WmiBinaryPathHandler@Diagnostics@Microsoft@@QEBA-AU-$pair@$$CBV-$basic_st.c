/*
 * XREFs of ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180031FC0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18005819C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$06@std@@3@Z @ 0x1801A1060 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
        std::_Mutex_base *this,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  _QWORD *v4; // r14
  unsigned __int64 v5; // r15
  int v9; // eax
  __int64 *v10; // rsi
  _QWORD *v11; // r15
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // r13
  size_t v16; // rcx
  _QWORD *v17; // rax
  size_t v18; // rcx
  _QWORD *v19; // rax
  int v20; // eax
  __int128 v22; // [rsp+48h] [rbp-19h] BYREF
  __m128i si128; // [rsp+58h] [rbp-9h]
  __int128 v24; // [rsp+68h] [rbp+7h] BYREF
  __m128i v25; // [rsp+78h] [rbp+17h]

  v9 = _Mtx_lock(this);
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_32;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 10);
  v10 = (__int64 *)v4[1];
  v11 = v4;
  if ( !*((_BYTE *)v10 + 25) )
  {
    do
    {
      if ( memcmp_0(v10 + 4, (const void *)a3, 0x10uLL) >= 0 )
      {
        v4 = v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    while ( !*((_BYTE *)v10 + 25) );
    v11 = (_QWORD *)*((_QWORD *)this + 10);
  }
  if ( v4 == v11 || memcmp_0((const void *)a3, v4 + 4, 0x10uLL) < 0 )
    v4 = v11;
  if ( v4 == v11 )
  {
    std::wstring::wstring((__int64)&v22, (__int64)&unk_1803808C8);
    std::wstring::wstring((__int64)&v24, (__int64)&unk_1803808C8);
    *(_OWORD *)a2 = v22;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v22) = 0;
    *(_OWORD *)(a2 + 32) = v24;
    *(__m128i *)(a2 + 48) = v25;
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24) = 0;
    std::wstring::_Tidy_deallocate(&v24);
    std::wstring::_Tidy_deallocate(&v22);
    std::_Mutex_base::unlock(this);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    a3 = v4[8];
    v5 = (unsigned __int64)(v4 + 6);
    if ( v4[9] >= 8uLL )
      v5 = v4[6];
    v12 = 0x7FFFFFFFFFFFFFFELL;
    v13 = -1LL;
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    v3 = 7LL;
    if ( a3 < 8 )
      goto LABEL_33;
    v15 = a3 | 7;
    if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v15 = 0x7FFFFFFFFFFFFFFELL;
    v16 = 2 * (v15 + 1);
    if ( (unsigned __int64)(v15 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v16 = -1LL;
    v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(v16);
    *(_QWORD *)a2 = v17;
    memcpy_0(v17, (const void *)v5, 2 * a3 + 2);
    v12 = 0x7FFFFFFFFFFFFFFELL;
    v13 = -1LL;
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    while ( 1 )
    {
      *(_QWORD *)(a2 + 16) = a3;
      *(_QWORD *)(a2 + 24) = v15;
      v4 += 10;
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      v5 = v4[2];
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      if ( v5 < 8 )
      {
        *(_OWORD *)(a2 + 32) = *(_OWORD *)v4;
      }
      else
      {
        v3 |= v5;
        if ( v3 > v12 )
          v3 = v12;
        v18 = 2 * (v3 + 1);
        if ( v3 + 1 > v14 )
          v18 = v13;
        v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(v18);
        *(_QWORD *)(a2 + 32) = v19;
        memcpy_0(v19, v4, 2 * v5 + 2);
      }
      *(_QWORD *)(a2 + 48) = v5;
      *(_QWORD *)(a2 + 56) = v3;
      v20 = _Mtx_unlock(this);
      if ( !v20 )
        break;
LABEL_32:
      std::_Throw_C_error(v20);
LABEL_33:
      *(_OWORD *)a2 = *(_OWORD *)v5;
      v15 = v3;
    }
  }
  return a2;
}
