/*
 * XREFs of ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x180147D68
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142130 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801496F0 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _BYTE *a5)
{
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rcx
  const void **v8; // rax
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
    v8 = (const void **)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v7 + 176LL))(v7, v10, a3);
    std::wstring::wstring(a2, v8);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  return a2;
}
