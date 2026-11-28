/*
 * XREFs of ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801D2B64
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801D3E00 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801BDB48 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x1801C18DC (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(
        __int64 a1,
        char *a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  std::_Sort_unchecked<_GUID *,LessGuid>(
    *(_QWORD *)a1,
    *(char **)(a1 + 8),
    (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4,
    *a2);
  v3 = *(_QWORD **)(a1 + 8);
  v4 = *(_QWORD **)a1;
  if ( *(_QWORD **)a1 != v3 )
  {
    v5 = v4 + 2;
    if ( v4 + 2 != v3 )
    {
      while ( 1 )
      {
        v6 = v5 + 2;
        v7 = *v4 - *v5;
        if ( *v4 == *v5 )
          v7 = v4[1] - v5[1];
        if ( !v7 )
          break;
        v4 = v5;
        v5 += 2;
        if ( v6 == v3 )
          return std::vector<_GUID>::erase(a1, &v10, v3, *(const void **)(a1 + 8));
      }
      while ( v6 != v3 )
      {
        v8 = *v4 - *v6;
        if ( *v4 == *v6 )
          v8 = v4[1] - v6[1];
        if ( v8 )
        {
          v4 += 2;
          *(_OWORD *)v4 = *(_OWORD *)v6;
        }
        v6 += 2;
      }
      v3 = v4 + 2;
    }
  }
  return std::vector<_GUID>::erase(a1, &v10, v3, *(const void **)(a1 + 8));
}
