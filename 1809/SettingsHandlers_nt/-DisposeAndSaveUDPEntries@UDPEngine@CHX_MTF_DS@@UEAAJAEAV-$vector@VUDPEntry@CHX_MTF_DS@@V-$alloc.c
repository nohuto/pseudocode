/*
 * XREFs of ?DisposeAndSaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18025AD60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::DisposeAndSaveUDPEntries(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  std::_Ref_count_base *v8; // rcx

  v3 = a1[2];
  v5 = a1[1];
  if ( v5 != v3 )
  {
    do
    {
      v8 = *(std::_Ref_count_base **)(v5 + 8);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v5 += 16LL;
    }
    while ( v5 != v3 );
    v5 = a1[1];
  }
  a1[2] = v5;
  return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 104LL))(a1, a2, a3);
}
