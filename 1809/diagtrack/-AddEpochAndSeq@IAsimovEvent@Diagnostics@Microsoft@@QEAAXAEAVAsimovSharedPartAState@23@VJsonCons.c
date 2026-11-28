/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800654F8
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800D01C0 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005D790 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x1800680F4 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180084264 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        _BYTE *a1,
        _QWORD *a2,
        int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // rsi
  char v9; // al
  char result; // al
  bool v11; // cf
  __int64 v12; // rax
  unsigned __int64 *v13; // rax
  const void *v14; // rcx
  unsigned __int64 v15; // rdx
  const void *v16; // rdx
  unsigned __int64 v17; // rax
  _WORD *v18; // rax
  _QWORD *v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  const wchar_t *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  char v32; // [rsp+A0h] [rbp-60h] BYREF
  char v33; // [rsp+B0h] [rbp-50h] BYREF
  char v34; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v35[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v36; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v37; // [rsp+E8h] [rbp-18h]
  void *Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  _WORD v40[3]; // [rsp+13Ah] [rbp+3Ah] BYREF

  v29[2] = -2LL;
  v5 = a4;
  v9 = a1[48];
  v11 = v9 == 1;
  result = v9 - 1;
  if ( !v11 && result != 1 )
  {
    v12 = 21LL;
    if ( a1[50] != 2 )
      v12 = 17LL;
    v13 = &a2[v12];
    v14 = v13;
    if ( v13[3] >= 8 )
      v14 = (const void *)*v13;
    v15 = v13[2];
    if ( (a1[380] & 2) != 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src[0]) = 0;
      std::wstring::assign((char *)Src, v14, v15);
      v16 = a2 + 1;
      if ( a2[4] >= 8uLL )
        v16 = (const void *)a2[1];
      std::wstring::append(Src, v16, a2[3]);
      v30 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(&v31, (__int64)Src);
      v17 = PiiHash(v5, &v30);
      v18 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v40, v17);
      std::wstring::wstring((__int64)v35, v18, v40);
      v27[0] = L"epoch";
      v27[1] = 5LL;
      v19 = v35;
      if ( v37 >= 8 )
        v19 = (_QWORD *)v35[0];
      v20 = (_DWORD)a1 + 8;
      JsonBuilder::AddValue((_DWORD)a1 + 8, (unsigned int)&v32, 0, a3, (__int64)v27, 245, 2 * v36, (__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v35);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    else
    {
      v28[0] = L"epoch";
      v28[1] = 5LL;
      v20 = (_DWORD)a1 + 8;
      JsonBuilder::AddValue((_DWORD)a1 + 8, (unsigned int)&v33, 0, a3, (__int64)v28, 245, 2 * v15, (__int64)v14);
    }
    if ( (a1[380] & 2) != 0 )
    {
      LOBYTE(v21) = a1[50];
      v22 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v21);
    }
    else
    {
      v23 = 39LL;
      if ( a1[50] == 2 )
        v23 = 40LL;
      v22 = _InterlockedIncrement64(&a2[v23]);
    }
    v26 = v22;
    v24 = L"seq";
    if ( !a5 )
      v24 = L"seqNum";
    v29[0] = v24;
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v29[1] = v25;
    return JsonBuilder::AddValue(v20, (unsigned int)&v34, 0, a3, (__int64)v29, 246, 8, (__int64)&v26);
  }
  return result;
}
