/*
 * XREFs of ?_Tidy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18005CA90
 * Callers:
 *     ??1?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800598CC (--1-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagnostic.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800599E0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Tidy(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        std::wstring::_Tidy_deallocate(v1 + 104);
        std::wstring::_Tidy_deallocate(v1 + 56);
        std::wstring::_Tidy_deallocate(v1 + 24);
        v4 = *(std::_Ref_count_base **)(v1 + 16);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 152LL;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    std::_Deallocate((char *)v1, (a1[2] - v1) / 152, 0x98uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
