/*
 * XREFs of ??$emplace_back@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAAEAEAEBE@Z @ 0x1800462C4
 * Callers:
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@EV?$allocator@E@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180048688 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@EV-$alloca.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180049AA0 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVStorageBufferType@Diagnostics@Microsoft@@_K1@Z @ 0x180181D68 (-_Change_array@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTyp.c)
 */

__int64 __fastcall std::vector<unsigned char>::emplace_back<unsigned char const &>(__int64 a1, _BYTE *a2)
{
  _BYTE *v4; // rdi
  __int64 v5; // rax
  _BYTE *v6; // rdi
  unsigned __int64 v7; // r15
  char *v8; // rax
  char *v9; // rsi
  char *v11; // [rsp+70h] [rbp+18h]

  v4 = *(_BYTE **)(a1 + 8);
  if ( *(_BYTE **)(a1 + 16) == v4 )
  {
    v6 = &v4[-*(_QWORD *)a1];
    if ( v6 == (_BYTE *)0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<unsigned char>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v7, 1uLL);
    v9 = v8;
    v11 = v8;
    try
    {
      v6[(_QWORD)v8] = *a2;
      memmove(v8, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v11, v7, 1uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Change_array(a1, v9, v6 + 1, v7, -2LL);
    v5 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    *v4 = *a2;
    v5 = ++*(_QWORD *)(a1 + 8);
  }
  return v5 - 1;
}
