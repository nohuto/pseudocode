/*
 * XREFs of ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180134B74
 * Callers:
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x180134AE0 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180134B74 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18022D880 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180134B74 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x180134C7C (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 *     ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@PEAU1@QEAU1@ULessGuid@@@Z @ 0x180135EE0 (--$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@PEAU1@QEAU1@ULessGuid@@@Z.c)
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x18022AC24 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x18022ADC0 (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked<_GUID *,LessGuid>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 result; // rax
  __int64 v7; // rdi
  void *v8; // rsi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  void *Src; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  result = (a2 - (__int64)a1) >> 4;
  v7 = a2;
  v8 = a1;
  if ( result <= 32 )
    goto LABEL_2;
  do
  {
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(&v11, v8, v7, a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)((v11 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF0uLL) < (__int64)((v7 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked<_GUID *,LessGuid>(v8, v11, v5, v9);
      v8 = Src;
    }
    else
    {
      std::_Sort_unchecked<_GUID *,LessGuid>(Src, v7, v5, v9);
      v7 = v11;
    }
    result = (v7 - (__int64)v8) >> 4;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_2:
    if ( result >= 2 )
      return std::_Insertion_sort_unchecked<_GUID *,LessGuid>(v8);
  }
  else
  {
    LOBYTE(a3) = v4;
    std::_Make_heap_unchecked<_GUID *,LessGuid>(v8, v7, a3);
    LOBYTE(v10) = v4;
    return std::_Sort_heap_unchecked<_GUID *,LessGuid>(v8, v7, v10);
  }
  return result;
}
