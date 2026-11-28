/*
 * XREFs of ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18010CF50
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x18010A224 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _BYTE *a5)
{
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax

  *a5 = *(_BYTE *)a1;
  v6 = a1 + 8;
  if ( *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring(a2, v6);
  }
  else
  {
    v7 = *(volatile signed __int32 **)(a3 + 56);
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 2);
      v7 = *(volatile signed __int32 **)(a3 + 56);
    }
    LOBYTE(v6) = a4;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a3 + 48) + 112LL))(*(_QWORD *)(a3 + 48), v6);
    std::wstring::wstring(a2, v8);
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  }
  return a2;
}
