/*
 * XREFs of ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002ECC4
 * Callers:
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18002EA4C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x18002EC1C (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180057B38 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180089BE0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE9A4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E07C0 (--0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x18020C0A0 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

char *__fastcall std::wstring::wstring(char *a1, _BYTE *Src, _BYTE *a3, __int64 a4)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  char *v8; // rsi
  size_t v9; // rbx
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rax
  size_t v15; // rbx
  char *v16; // r14

  *((_QWORD *)a1 + 3) = 7LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *(_WORD *)a1 = 0;
  if ( Src != a3 )
  {
    v6 = *((_QWORD *)a1 + 3);
    v7 = (a3 - Src) >> 1;
    if ( v7 > v6 )
    {
      v11 = 0x7FFFFFFFFFFFFFFELL;
      if ( v7 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1, Src, a3, a4);
      if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v12 = v6 >> 1;
        if ( v6 <= 0x7FFFFFFFFFFFFFFELL - (v6 >> 1) )
        {
          v11 = v12 + v6;
          if ( (v7 | 7) >= v12 + v6 )
            v11 = v7 | 7;
        }
      }
      v13 = 2 * (v11 + 1);
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v13 = -1LL;
      v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
      *((_QWORD *)a1 + 2) = v7;
      v15 = 2 * v7;
      *((_QWORD *)a1 + 3) = v11;
      v16 = v14;
      memcpy_0(v14, Src, v15);
      *(_WORD *)&v16[v15] = 0;
      if ( v6 >= 8 )
        std::_Deallocate<16,0>(*(_QWORD *)a1, 2 * v6 + 2);
      *(_QWORD *)a1 = v16;
    }
    else
    {
      v8 = a1;
      if ( v6 >= 8 )
        v8 = *(char **)a1;
      *((_QWORD *)a1 + 2) = v7;
      v9 = 2 * v7;
      memmove_0(v8, Src, v9);
      *(_WORD *)&v8[v9] = 0;
    }
  }
  return a1;
}
