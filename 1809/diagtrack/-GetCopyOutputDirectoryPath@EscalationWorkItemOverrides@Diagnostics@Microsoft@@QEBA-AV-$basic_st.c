/*
 * XREFs of ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18014748C
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180148F38 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _BYTE *a5)
{
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rcx
  __m128i v8; // xmm1
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF

  *a5 = *(_BYTE *)a1;
  if ( *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring(a2);
  }
  else
  {
    v6 = *(volatile signed __int32 **)(a3 + 64);
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 2);
      v6 = *(volatile signed __int32 **)(a3 + 64);
    }
    v7 = *(_QWORD *)(a3 + 56);
    LOBYTE(a3) = a4;
    v8 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v7 + 168LL))(v7, v10, a3);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((char *)a2, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  return a2;
}
