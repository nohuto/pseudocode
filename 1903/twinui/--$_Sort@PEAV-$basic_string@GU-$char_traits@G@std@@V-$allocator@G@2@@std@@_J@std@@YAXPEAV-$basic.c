/*
 * XREFs of ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x180251628 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 * Callees:
 *     ??$_Insertion_sort1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A540 (--$_Insertion_sort1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@Y.c)
 *     ??$_Make_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PEA_J0@Z @ 0x18024A85C (--$_Make_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPE.c)
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AD74 (--$_Sort_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$ba.c)
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AE28 (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 */

void __fastcall std::_Sort<std::wstring *,__int64>(
        std::wstring *_First,
        std::wstring *_Last,
        std::wstring *_Ideal,
        std::wstring *a4)
{
  __int64 v4; // rsi
  std::wstring *first; // rbx
  __int64 v6; // rax
  std::wstring *second; // rdi
  std::pair<std::wstring *,std::wstring *> _Mid; // [rsp+20h] [rbp-18h] BYREF

  v4 = (__int64)_Ideal;
  first = _Last;
  v6 = _Last - _First;
  second = _First;
  if ( v6 <= 32 )
    goto LABEL_11;
  do
  {
    if ( v4 <= 0 )
      break;
    std::_Unguarded_partition<std::wstring *>(&_Mid, second, first);
    v4 = v4 / 2 / 2 + v4 / 2;
    if ( (__int64)(((char *)_Mid.first - (char *)second) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((char *)first
                                                                                              - (char *)_Mid.second) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort<std::wstring *,__int64>(_Mid.second, first, v4);
      first = _Mid.first;
    }
    else
    {
      std::_Sort<std::wstring *,__int64>(second, _Mid.first, v4);
      second = _Mid.second;
    }
    v6 = first - second;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_11:
    if ( v6 > 1 )
      std::_Insertion_sort1<std::wstring *,std::wstring>(second, first, _Ideal);
  }
  else
  {
    if ( (__int64)(((char *)first - (char *)second) & 0xFFFFFFFFFFFFFFE0uLL) > 32 )
      std::_Make_heap<std::wstring *,__int64,std::wstring>(second, first, (__int64 *)_Ideal, a4);
    std::_Sort_heap<std::wstring *>(second, first);
  }
}
