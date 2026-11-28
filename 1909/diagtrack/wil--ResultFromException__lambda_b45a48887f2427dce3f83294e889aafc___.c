/*
 * XREFs of wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1800BDECC
 * Callers:
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C0C84 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800BF3CC (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___(_QWORD *a1)
{
  __int64 v1; // rcx
  wil *v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-20h]

  v1 = *a1 + 88LL;
  try
  {
    std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(v1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 40) + 16LL))(*(_QWORD *)(v4 + 40));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
