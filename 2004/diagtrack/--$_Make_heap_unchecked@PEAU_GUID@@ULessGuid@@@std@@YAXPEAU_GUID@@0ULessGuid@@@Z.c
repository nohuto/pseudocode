/*
 * XREFs of ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x180229584
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180132174 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x180229610 (--$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<_GUID *,LessGuid>(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int128 *v7; // rdi
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-58h]
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF

  v5 = (a2 - a1) >> 4;
  v6 = (a2 - a1) >> 5;
  if ( v6 > 0 )
  {
    v7 = (__int128 *)(a1 + 16 * v6);
    do
    {
      --v7;
      LOBYTE(v9) = a3;
      --v6;
      v10 = *v7;
      result = std::_Pop_heap_hole_by_index<_GUID *,_GUID,LessGuid>(a1, v6, v5, &v10, v9);
    }
    while ( v6 > 0 );
  }
  return result;
}
