/*
 * XREFs of ?IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VStorageBufferType@23@VTriggerLatency@23@VTriggerPersistence@23@_N@Z @ 0x18004F070
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementPerBufferSequenceNumber(
        __int64 a1,
        _OWORD *a2,
        unsigned __int8 a3,
        char a4,
        char a5,
        unsigned __int8 a6)
{
  __int64 v6; // rbx
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r12
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  __int128 v19; // [rsp+28h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-28h]

  v6 = a3;
  v9 = (unsigned int)a4;
  v10 = (unsigned int)a5;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v19);
  v11 = (unsigned int)v6;
  v12 = (const unsigned __int16 *)(&Microsoft::Diagnostics::AsimovSharedPartAState::k_storageBufferTypeStrings)[v6];
  v13 = -1LL;
  v14 = -1LL;
  do
    ++v14;
  while ( v12[v14] );
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v19, v12, v14);
  v15 = (const unsigned __int16 *)(&Microsoft::Diagnostics::AsimovSharedPartAState::k_latencyStrings)[v9];
  v16 = -1LL;
  do
    ++v16;
  while ( v15[v16] );
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v19, v15, v16);
  v17 = (const unsigned __int16 *)(&Microsoft::Diagnostics::AsimovSharedPartAState::k_persistenceStrings)[v10];
  do
    ++v13;
  while ( v17[v13] );
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v19, v17, v13);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v19, L":", 1uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(
    (Microsoft::Diagnostics::WideStringStream *)&v19,
    _InterlockedIncrement64((volatile signed __int64 *)(a1
                                                      + 8
                                                      * (a6
                                                       + 2
                                                       * ((unsigned int)v10 + 2 * (v11 + (unsigned int)v9 + 2 * v11)))
                                                      + 6424)));
  *a2 = v19;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v19);
  return a2;
}
