/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x180105F54
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180119038 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x18006B074 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x18011BD2C (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Emplace_reallocate<std::string_view &,unsigned __int64 &>(
        char **a1,
        char *a2,
        const void **a3,
        _QWORD *a4)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // r13
  __int64 v15; // r15
  _QWORD *v16; // rcx
  char *v17; // r9
  char *v18; // r8
  signed __int64 v19; // r8
  signed __int64 v20; // r8
  __int64 v21; // rbx
  _QWORD *v23; // [rsp+80h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v9 + v10;
    if ( v9 + v10 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 40 * v6;
  v15 = (__int64)&v13[5 * v6];
  try
  {
    std::string::string(v15, a3);
    *(_QWORD *)(v15 + 32) = *a4;
    v23 = (_QWORD *)v15;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v16 = v13 + 3;
        v19 = v18 - (char *)v13;
        do
        {
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + v19 - 24);
          *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + v19 - 8);
          *(_QWORD *)((char *)v16 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v16 + v19) = 15LL;
          *((_BYTE *)v16 + v19 - 24) = 0;
          v16[1] = *(_QWORD *)((char *)v16 + v19 + 8);
          v16 += 5;
        }
        while ( (char *)v16 + v19 - 24 != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v16 = v13 + 3;
        v20 = v18 - (char *)v13;
        do
        {
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + v20 - 24);
          *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + v20 - 8);
          *(_QWORD *)((char *)v16 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v16 + v20) = 15LL;
          *((_BYTE *)v16 + v20 - 24) = 0;
          v16[1] = *(_QWORD *)((char *)v16 + v20 + 8);
          v16 += 5;
        }
        while ( (char *)v16 + v20 - 24 != a2 );
        v17 = a1[1];
      }
      v23 = v13;
      if ( a2 != v17 )
      {
        v16 = (_QWORD *)(v15 + 64);
        v21 = &a2[-v14] - (char *)v13;
        do
        {
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + v21 - 64);
          *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + v21 - 48);
          *(_QWORD *)((char *)v16 + v21 - 48) = 0LL;
          *(_QWORD *)((char *)v16 + v21 - 40) = 15LL;
          *((_BYTE *)v16 + v21 - 64) = 0;
          v16[1] = *(_QWORD *)((char *)v16 + v21 - 32);
          v16 += 5;
        }
        while ( (char *)v16 + v21 - 64 != v17 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::pair<std::string,unsigned __int64>>::_Destroy(v16, v23, v15 + 40);
    std::_Deallocate<16,0>(v13, 40 * v11);
    throw;
  }
  std::vector<std::pair<std::string,unsigned __int64>>::_Change_array(a1, v13, v8, v11);
  return (__int64)&(*a1)[v14];
}
