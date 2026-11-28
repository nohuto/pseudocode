/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800DEAA4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________::_1_::catch$15 @ 0x1800D165A (_std--_Uninitialized_move_al_unchecked_std--unique_ptr_Microsoft--Diagnostics--IStringInspector_.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        result = (**(__int64 (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
