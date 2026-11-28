/*
 * XREFs of ??$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV234@$$QEAPEBV234@@Z @ 0x1801211D4
 * Callers:
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180120F64 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAPEBVETWForwarder@Diagnostics@Microsoft@@_K1@Z @ 0x1801215A8 (-_Change_array@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwarder@Di.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Emplace_reallocate<Microsoft::Diagnostics::ETWForwarder const *>(
        const void **a1,
        _BYTE *a2,
        _QWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // r14
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  _QWORD *v16; // rcx
  size_t v17; // r8

  v6 = (a2 - (_BYTE *)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 > 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  v12 = 8 * v11;
  if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v13[v6] = *a3;
  v14 = a1[1];
  v15 = *a1;
  v16 = v13;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    try
    {
      memmove_0(v13, v15, a2 - (_BYTE *)*a1);
      v16 = &v13[v6 + 1];
      v17 = (_BYTE *)a1[1] - a2;
      v15 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>((char *)v13, (const struct std::nothrow_t *)(8 * v11));
      throw;
    }
  }
  memmove_0(v16, v15, v17);
  std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Change_array(a1, v13, v8, v11);
  return (__int64)*a1 + 8 * v6;
}
