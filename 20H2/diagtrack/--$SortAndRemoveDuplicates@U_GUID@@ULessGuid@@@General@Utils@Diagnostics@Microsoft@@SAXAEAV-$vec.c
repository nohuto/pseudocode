/*
 * XREFs of ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x18012B364
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012B1E8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012B3F8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *v6; // rdx
  _QWORD *i; // rcx
  __int64 v8; // r8
  __int64 v9; // r8

  LOBYTE(a4) = *a2;
  std::_Sort_unchecked<_GUID *,LessGuid>(*a1, a1[1], (__int64)(a1[1] - *a1) >> 4, a4);
  result = (_QWORD *)a1[1];
  v6 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != result )
  {
    for ( i = (_QWORD *)*a1; ; v6 = i )
    {
      i += 2;
      if ( i == result )
        break;
      v8 = *v6 - *i;
      if ( *v6 == *i )
        v8 = v6[1] - i[1];
      if ( !v8 )
      {
        while ( 1 )
        {
          i += 2;
          if ( i == result )
            break;
          v9 = *v6 - *i;
          if ( *v6 == *i )
            v9 = v6[1] - i[1];
          if ( v9 )
          {
            v6 += 2;
            *(_OWORD *)v6 = *(_OWORD *)i;
          }
        }
        result = v6 + 2;
        break;
      }
    }
  }
  a1[1] = result;
  return result;
}
