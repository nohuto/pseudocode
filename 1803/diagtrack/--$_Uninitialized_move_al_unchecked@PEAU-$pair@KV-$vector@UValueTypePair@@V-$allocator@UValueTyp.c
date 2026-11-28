/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@YAPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@PEAU10@00AEAV?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801DD49C
 * Callers:
 *     ??$emplace_back@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@$$QEAU21@@Z @ 0x1801DD5D0 (--$emplace_back@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_move_al_unchecked<std::pair<unsigned long,std::vector<ValueTypePair>> *,std::pair<unsigned long,std::vector<ValueTypePair>> *,std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 3;
      v4 = a3 + 6;
      v5 = (char *)a1 - (char *)a3 - 24;
      do
      {
        *a3 = *(_DWORD *)((char *)v4 + v5);
        *(v4 - 2) = 0LL;
        *(v4 - 1) = 0LL;
        *v4 = 0LL;
        *(v4 - 2) = *(v3 - 2);
        *(v4 - 1) = *(v3 - 1);
        *v4 = *v3;
        *(v3 - 2) = 0LL;
        *(v3 - 1) = 0LL;
        *v3 = 0LL;
        a3 += 8;
        v7 = (__int64)a3;
        v4 += 4;
        v3 += 4;
      }
      while ( (_QWORD *)((char *)v4 + v5) != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range1<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>(v8, v7);
    throw;
  }
  return a3;
}
