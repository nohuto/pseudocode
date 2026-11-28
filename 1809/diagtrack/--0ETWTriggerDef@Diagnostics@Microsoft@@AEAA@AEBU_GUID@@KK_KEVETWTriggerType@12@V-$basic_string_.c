/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1801C2D3C
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801C2E40 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801C3014 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C317C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x1801C3220 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        __m128i *a8,
        __int128 *a9)
{
  int v10; // edi
  __m128i v13; // xmm1
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF

  v10 = a3;
  v15 = *a9;
  LOBYTE(a3) = 0;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(a1, &v15, a3);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)(a1 + 56) = *a2;
  *(_DWORD *)(a1 + 72) = v10;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 88) = a6;
  *(_BYTE *)(a1 + 89) = a7;
  v13 = *a8;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_WORD *)(a1 + 96) = 0;
  std::wstring::assign((char *)(a1 + 96), (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
