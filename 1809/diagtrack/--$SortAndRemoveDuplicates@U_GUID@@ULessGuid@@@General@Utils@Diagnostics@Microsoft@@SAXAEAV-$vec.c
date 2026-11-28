/*
 * XREFs of ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801CBD34
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801CCEF8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801B59F4 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x1801B98CC (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(
        __int64 a1,
        char *a2)
{
  char *v3; // r8
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  char *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  std::_Sort_unchecked<_GUID *,LessGuid>(
    *(_QWORD *)a1,
    *(char **)(a1 + 8),
    (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4,
    *a2);
  v3 = *(char **)(a1 + 8);
  v4 = *(_QWORD **)a1;
  if ( *(char **)a1 != v3 )
  {
    v5 = v4 + 2;
    if ( v4 + 2 != (_QWORD *)v3 )
    {
      while ( 1 )
      {
        v6 = (char *)(v5 + 2);
        v7 = *v4 - *v5;
        if ( *v4 == *v5 )
          v7 = v4[1] - v5[1];
        if ( !v7 )
          break;
        v4 = v5;
        v5 += 2;
        if ( v6 == v3 )
          return std::vector<_GUID>::erase(a1, &v10, v3, *(char **)(a1 + 8));
      }
      while ( v6 != v3 )
      {
        v8 = *v4 - *(_QWORD *)v6;
        if ( *v4 == *(_QWORD *)v6 )
          v8 = v4[1] - *((_QWORD *)v6 + 1);
        if ( v8 )
        {
          v4 += 2;
          *(_OWORD *)v4 = *(_OWORD *)v6;
        }
        v6 += 16;
      }
      v3 = (char *)(v4 + 2);
    }
  }
  return std::vector<_GUID>::erase(a1, &v10, v3, *(char **)(a1 + 8));
}
