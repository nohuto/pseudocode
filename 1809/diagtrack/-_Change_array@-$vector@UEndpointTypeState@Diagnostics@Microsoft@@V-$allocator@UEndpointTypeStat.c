/*
 * XREFs of ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18006E368
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180069B2C (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014394 (--1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v9; // rbp
  std::_Ref_count_base *v10; // rcx
  __int64 result; // rax

  v4 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(_QWORD **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::CustomRequestFieldData::~CustomRequestFieldData((__int64)(v4 + 19));
        std::wstring::_Tidy_deallocate((__int64)(v4 + 13));
        std::wstring::_Tidy_deallocate((__int64)(v4 + 7));
        std::wstring::_Tidy_deallocate((__int64)(v4 + 3));
        v10 = (std::_Ref_count_base *)v4[2];
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v4 += 23;
      }
      while ( v4 != v9 );
      v4 = *(_QWORD **)a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(184 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 184LL)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 184 * a3;
  result = a2 + 184 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
