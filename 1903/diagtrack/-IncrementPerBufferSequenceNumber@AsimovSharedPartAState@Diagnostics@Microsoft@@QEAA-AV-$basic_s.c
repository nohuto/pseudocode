/*
 * XREFs of ?IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@VTriggerLatency@23@VTriggerPersistence@23@_N@Z @ 0x180052C0C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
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
  __int64 v10; // rsi
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  __int128 v18; // [rsp+28h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-59h]
  __int128 v20; // [rsp+48h] [rbp-49h] BYREF
  __int128 v21; // [rsp+58h] [rbp-39h] BYREF
  __int128 Src; // [rsp+68h] [rbp-29h] BYREF
  __m128i si128; // [rsp+78h] [rbp-19h]

  v19 = -2LL;
  v6 = a3;
  *(_QWORD *)&v18 = a2;
  v9 = (unsigned int)a4;
  v10 = (unsigned int)a5;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v18 = *((_OWORD *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_storageBufferTypeStrings + (unsigned int)v6);
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v18, v11, v12);
  v20 = *((_OWORD *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_latencyStrings + (unsigned int)v9);
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v20, v13, v14);
  v21 = *((_OWORD *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_persistenceStrings + (unsigned int)v10);
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v21, v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L":");
  Microsoft::Diagnostics::WideStringStream::operator<<(
    &Src,
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (a6 + 2 * (v10 + 2 * (v9 + 2 * (v6 + 64) + v6 + 64))))));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
