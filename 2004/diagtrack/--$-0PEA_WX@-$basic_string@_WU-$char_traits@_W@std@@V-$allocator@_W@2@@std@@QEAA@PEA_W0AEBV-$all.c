/*
 * XREFs of ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004E548
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18004E2D0 (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18004E44C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x18004E4A0 (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1800A77FC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B03B4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0FE0 (--0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x18020C060 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char *__fastcall std::wstring::wstring(char *a1, _BYTE *Src, _BYTE *a3)
{
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  char *v7; // rsi
  size_t v8; // rbx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  size_t v12; // rcx
  _QWORD *v13; // rax
  size_t v14; // rbx
  _QWORD *v15; // r14

  *((_QWORD *)a1 + 3) = 7LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *(_WORD *)a1 = 0;
  if ( Src != a3 )
  {
    v5 = *((_QWORD *)a1 + 3);
    v6 = (a3 - Src) >> 1;
    if ( v6 > v5 )
    {
      v10 = 0x7FFFFFFFFFFFFFFELL;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1);
      if ( (v6 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v11 = v5 >> 1;
        if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
        {
          v10 = v11 + v5;
          if ( (v6 | 7) >= v11 + v5 )
            v10 = v6 | 7;
        }
      }
      v12 = 2 * (v10 + 1);
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v12 = -1LL;
      v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
      *((_QWORD *)a1 + 2) = v6;
      v14 = 2 * v6;
      *((_QWORD *)a1 + 3) = v10;
      v15 = v13;
      memcpy_0(v13, Src, v14);
      *(_WORD *)((char *)v15 + v14) = 0;
      if ( v5 >= 8 )
        std::_Deallocate<16,0>(*(_QWORD *)a1, 2 * v5 + 2);
      *(_QWORD *)a1 = v15;
    }
    else
    {
      v7 = a1;
      if ( v5 >= 8 )
        v7 = *(char **)a1;
      *((_QWORD *)a1 + 2) = v6;
      v8 = 2 * v6;
      memmove_0(v7, Src, v8);
      *(_WORD *)&v7[v8] = 0;
    }
  }
  return a1;
}
