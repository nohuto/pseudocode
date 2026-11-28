/*
 * XREFs of ?clear@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CDA90
 * Callers:
 *     ??1?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CB944 (--1-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VEventBasedMeta.c)
 *     ??1?$unordered_map@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1800CBA3C (--1-$unordered_map@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VEventBasedMet.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CBA90 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>::clear(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rbp
  _QWORD *v5; // r14
  std::_Ref_count_base *v6; // rcx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)v2[3];
      v4 = (_QWORD *)*v2;
      if ( v3 )
      {
        v5 = (_QWORD *)v2[4];
        if ( v3 != v5 )
        {
          do
          {
            v6 = (std::_Ref_count_base *)v3[1];
            if ( v6 )
              std::_Ref_count_base::_Decref(v6);
            v3 += 2;
          }
          while ( v3 != v5 );
          v3 = (_QWORD *)v2[3];
        }
        std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)((v2[5] - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL));
        v2[3] = 0LL;
        v2[4] = 0LL;
        v2[5] = 0LL;
      }
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x30);
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
}
