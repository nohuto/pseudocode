/*
 * XREFs of ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801623AC
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801623AC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016470C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180165FB8 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x180162078 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180162194 (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801623AC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x1801624FC (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x1801625A4 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 */

void __fastcall std::_Sort<Windows::Internal::String *,__int64>(HSTRING *a1, Windows::Internal::String *a2, HSTRING a3)
{
  __int64 v3; // rdi
  Windows::Internal::String *v4; // rsi
  __int64 v5; // rax
  HSTRING *v6; // rbx
  HSTRING *v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbp
  HSTRING v10; // rcx
  Windows::Internal::String *v11; // [rsp+20h] [rbp-28h] BYREF
  HSTRING *v12; // [rsp+28h] [rbp-20h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64)a3;
  v4 = a2;
  v5 = (a2 - (Windows::Internal::String *)a1) >> 3;
  v6 = a1;
  if ( v5 <= 32 )
    goto LABEL_14;
  do
  {
    if ( v3 <= 0 )
      break;
    std::_Unguarded_partition<Windows::Internal::String *>(&v11, v6, v4);
    v7 = v12;
    v3 = v3 / 2 / 2 + v3 / 2;
    if ( (__int64)((v11 - (Windows::Internal::String *)v6) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v4
                                                                                                - (Windows::Internal::String *)v12) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort<Windows::Internal::String *,__int64>(v12, v4, v3);
      v4 = v11;
    }
    else
    {
      std::_Sort<Windows::Internal::String *,__int64>(v6, v11, v3);
      v6 = v7;
    }
    v5 = (v4 - (Windows::Internal::String *)v6) >> 3;
  }
  while ( v5 > 32 );
  if ( v5 <= 32 )
  {
LABEL_14:
    if ( v5 > 1 )
      std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(v6, v4, a3);
  }
  else
  {
    v8 = (v4 - (Windows::Internal::String *)v6) >> 3;
    if ( v8 > 1 )
    {
      v9 = v8 / 2;
      while ( v9 > 0 )
      {
        v10 = v6[--v9];
        v6[v9] = 0LL;
        string = v10;
        std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
          (__int64)v6,
          v9,
          (v4 - (Windows::Internal::String *)v6) >> 3,
          &string);
        if ( string )
          WindowsDeleteString(string);
      }
    }
    std::_Sort_heap<Windows::Internal::String *>(v6, v4);
  }
}
