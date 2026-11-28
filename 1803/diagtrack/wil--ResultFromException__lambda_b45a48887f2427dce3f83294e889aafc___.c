/*
 * XREFs of wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1800AA7AC
 * Callers:
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800AC7E4 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800AB26C (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF

  try
  {
    std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
      *(_QWORD *)a1 + 80LL,
      v3,
      **(_QWORD **)(a1 + 8) + 8LL * **(unsigned int **)(a1 + 16));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3[0] + 40LL) + 16LL))(*(_QWORD *)(v3[0] + 40LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
