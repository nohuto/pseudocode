/*
 * XREFs of ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04
 * Callers:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18015EE50 (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18015FD84 (--$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x1801600C4 (--$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z.c)
 *     ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160714 (--$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180160BD4 (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 */

void __fastcall std::_Sort<CbsLanguageFeature *,__int64>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rbp
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v5 = a1;
  v6 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
  v7 = (v6 >> 63) + v6;
  if ( v7 <= 32 )
    goto LABEL_12;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<CbsLanguageFeature *>(&v9, v5, v3);
    v8 = v10;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (v9 - v5) / 48 >= (v3 - v10) / 48 )
    {
      std::_Sort<CbsLanguageFeature *,__int64>(v10, v3, a3);
      v3 = v9;
    }
    else
    {
      std::_Sort<CbsLanguageFeature *,__int64>(v5, v9, a3);
      v5 = v8;
    }
    v7 = (v3 - v5) / 48;
  }
  while ( v7 > 32 );
  if ( v7 <= 32 )
  {
LABEL_12:
    if ( v7 > 1 )
      std::_Insertion_sort1<CbsLanguageFeature *,CbsLanguageFeature>(v5, v3);
  }
  else if ( (v3 - v5) / 48 > 1 )
  {
    std::_Make_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(v5, v3);
    do
    {
      std::_Pop_heap_0<CbsLanguageFeature *,CbsLanguageFeature>(v5, v3);
      v3 -= 48LL;
    }
    while ( (v3 - v5) / 48 > 1 );
  }
}
