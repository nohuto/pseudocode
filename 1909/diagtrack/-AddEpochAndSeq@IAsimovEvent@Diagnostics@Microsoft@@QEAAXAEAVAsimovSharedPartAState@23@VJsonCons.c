/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x18005FFD4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180063550 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800C401C (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180058828 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180063344 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800786D0 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        _BYTE *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // r14
  unsigned __int8 result; // al
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  const void *v14; // rdx
  unsigned __int64 v15; // rax
  _WORD *v16; // rax
  int v17; // r14d
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  signed __int64 v21; // rbx
  const wchar_t *v22; // rdx
  __int64 v23; // rax
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-50h] BYREF
  char v31; // [rsp+C0h] [rbp-40h] BYREF
  char v32; // [rsp+D0h] [rbp-30h] BYREF
  char v33; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v34[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v35; // [rsp+100h] [rbp+0h]
  unsigned __int64 v36; // [rsp+108h] [rbp+8h]
  void *Src[9]; // [rsp+110h] [rbp+10h] BYREF
  _WORD v38[3]; // [rsp+15Ah] [rbp+5Ah] BYREF

  v27[2] = -2LL;
  v5 = a4;
  result = a1[272] - 1;
  if ( result > 1u )
  {
    v10 = 176LL;
    if ( a1[274] != 2 )
      v10 = 144LL;
    v11 = (__int64 *)(a2 + v10);
    v12 = (__int64)v11;
    if ( (unsigned __int64)v11[3] >= 8 )
      v12 = *v11;
    v13 = v11[2];
    *(_QWORD *)&v24 = v12;
    *((_QWORD *)&v24 + 1) = v13;
    v28 = v24;
    if ( (a1[572] & 2) != 0 )
    {
      std::wstring::wstring((__int64)Src, (const void **)&v28);
      v14 = (const void *)(a2 + 16);
      if ( *(_QWORD *)(a2 + 40) >= 8uLL )
        v14 = *(const void **)(a2 + 16);
      std::wstring::append(Src, v14, *(_QWORD *)(a2 + 32));
      v29 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(&v30, (__int64 *)Src);
      v15 = PiiHash(v5, &v29);
      v16 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v38, v15);
      std::wstring::wstring((__int64)v34, v16, v38);
      v17 = (_DWORD)a1 + 8;
      v25[0] = L"epoch";
      v25[1] = 5LL;
      v18 = v34;
      if ( v36 >= 8 )
        v18 = (_QWORD *)v34[0];
      JsonBuilder::AddValue((_DWORD)a1 + 8, (unsigned int)&v31, 0, a3, (__int64)v25, 245, 2 * v35, (__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    else
    {
      v26[0] = L"epoch";
      v26[1] = 5LL;
      v17 = (_DWORD)a1 + 8;
      JsonBuilder::AddValue((_DWORD)a1 + 8, (unsigned int)&v32, 0, a3, (__int64)v26, 245, 2 * v13, v12);
    }
    if ( (a1[572] & 2) != 0 )
    {
      LOBYTE(v19) = a1[274];
      v20 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v19);
    }
    else
    {
      if ( a1[274] == 2 )
        v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 328), 1uLL);
      else
        v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 320), 1uLL);
      v20 = v21 + 1;
    }
    *(_QWORD *)&v24 = v20;
    v22 = L"seq";
    if ( !a5 )
      v22 = L"seqNum";
    v27[0] = v22;
    v23 = -1LL;
    do
      ++v23;
    while ( v22[v23] );
    v27[1] = v23;
    return JsonBuilder::AddValue(v17, (unsigned int)&v33, 0, a3, (__int64)v27, 246, 8, (__int64)&v24);
  }
  return result;
}
