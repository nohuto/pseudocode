/*
 * XREFs of ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x18017E0E8 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E204 (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x18017E56C (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017E614 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 */

void __fastcall std::_Sort<Windows::Internal::String *,__int64>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Last,
        HSTRING__ *_Ideal)
{
  __int64 v3; // rdi
  Windows::Internal::String *first; // rsi
  __int64 v5; // rax
  Windows::Internal::String *v6; // rbx
  Windows::Internal::String *second; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbp
  HSTRING__ *hstring; // rcx
  std::pair<Windows::Internal::String *,Windows::Internal::String *> _Mid; // [rsp+20h] [rbp-28h] BYREF
  Windows::Internal::String _Val; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64)_Ideal;
  first = _Last;
  v5 = _Last - _First;
  v6 = _First;
  if ( v5 <= 32 )
    goto LABEL_14;
  do
  {
    if ( v3 <= 0 )
      break;
    std::_Unguarded_partition<Windows::Internal::String *>(&_Mid, v6, first);
    second = _Mid.second;
    v3 = v3 / 2 / 2 + v3 / 2;
    if ( (__int64)(((char *)_Mid.first - (char *)v6) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)first
                                                                                          - (char *)_Mid.second) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort<Windows::Internal::String *,__int64>(_Mid.second, first, v3);
      first = _Mid.first;
    }
    else
    {
      std::_Sort<Windows::Internal::String *,__int64>(v6, _Mid.first, v3);
      v6 = second;
    }
    v5 = first - v6;
  }
  while ( v5 > 32 );
  if ( v5 <= 32 )
  {
LABEL_14:
    if ( v5 > 1 )
      std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(v6, first, _Ideal);
  }
  else
  {
    v8 = first - v6;
    if ( v8 > 1 )
    {
      v9 = v8 / 2;
      while ( v9 > 0 )
      {
        hstring = v6[--v9]._hstring;
        v6[v9]._hstring = 0LL;
        _Val._hstring = hstring;
        std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(v6, v9, first - v6, &_Val);
        if ( _Val._hstring )
          WindowsDeleteString(_Val._hstring);
      }
    }
    std::_Sort_heap<Windows::Internal::String *>(v6, first);
  }
}
