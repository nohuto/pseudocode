/*
 * XREFs of ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x1801C6980
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x1801C6980 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x1801CA090 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 * Callees:
 *     ??$_Insertion_sort1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1801C6670 (--$_Insertion_sort1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@Y.c)
 *     ??$_Make_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PEA_J0@Z @ 0x1801C6754 (--$_Make_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPE.c)
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x1801C6980 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1801C6A94 (--$_Sort_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$ba.c)
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1801C6B40 (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 */

void __fastcall std::_Sort<std::wstring *,__int64>(void **a1, void **a2, __int64 a3)
{
  void **v4; // rbx
  __int64 v5; // rax
  void **v6; // rdi
  void **v7; // rbp
  void **v8; // [rsp+20h] [rbp-18h] BYREF
  void **v9; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v5 = ((char *)a2 - (char *)a1) >> 5;
  v6 = a1;
  if ( v5 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<std::wstring *>(&v8, v6, v4);
    v7 = v9;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)(((char *)v8 - (char *)v6) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((char *)v4 - (char *)v9) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort<std::wstring *,__int64>(v9, v4, a3);
      v4 = v8;
    }
    else
    {
      std::_Sort<std::wstring *,__int64>(v6, v8, a3);
      v6 = v7;
    }
    v5 = ((char *)v4 - (char *)v6) >> 5;
  }
  while ( v5 > 32 );
  if ( v5 <= 32 )
  {
LABEL_11:
    if ( v5 > 1 )
      std::_Insertion_sort1<std::wstring *,std::wstring>(v6, v4);
  }
  else
  {
    if ( (__int64)(((char *)v4 - (char *)v6) & 0xFFFFFFFFFFFFFFE0uLL) > 32 )
      std::_Make_heap<std::wstring *,__int64,std::wstring>((__int64)v6, (__int64)v4);
    std::_Sort_heap<std::wstring *>(v6, v4);
  }
}
