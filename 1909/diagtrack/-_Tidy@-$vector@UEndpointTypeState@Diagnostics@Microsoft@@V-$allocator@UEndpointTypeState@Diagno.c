/*
 * XREFs of ?_Tidy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180056F04
 * Callers:
 *     ??1?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005387C (--1-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagnostic.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180053A4C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013CA0 (--1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::CustomRequestFieldData::~CustomRequestFieldData((__int64)(v1 + 19));
        std::wstring::_Tidy_deallocate((__int64)(v1 + 13));
        std::wstring::_Tidy_deallocate((__int64)(v1 + 7));
        std::wstring::_Tidy_deallocate((__int64)(v1 + 3));
        v4 = (std::_Ref_count_base *)v1[2];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 23;
      }
      while ( v1 != v3 );
      v1 = *(_QWORD **)a1;
    }
    std::_Deallocate<16,0>(v1, 184 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 184LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
