/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x180162D3C
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x180162A34 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x180162E4C (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

void __fastcall std::_Pop_heap_hole_by_index<_GUID *,__int64,_GUID,LessGuid>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v4; // r13
  __int64 v7; // r14
  __int64 v9; // rdi
  __int64 i; // rcx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx

  v4 = a3 - 1;
  v7 = (a3 - 1) >> 1;
  v9 = a2;
  for ( i = a2; i < v7; v9 = i )
  {
    v12 = 2 * i + 2;
    v13 = memcmp_0((const void *)(a1 + 16 * v12), (const void *)(a1 + 16 * v12 - 16), 0x10uLL);
    i = v12 - 1;
    if ( v13 >= 0 )
      i = v12;
    *(_OWORD *)(a1 + 16 * v9) = *(_OWORD *)(a1 + 16 * i);
  }
  if ( i == v7 && (a3 & 1) == 0 )
  {
    *(_OWORD *)(a1 + 16 * v9) = *(_OWORD *)(a1 + 16 * a3 - 16);
    v9 = v4;
  }
  if ( a2 < v9 )
  {
    do
    {
      v14 = (v9 - 1) >> 1;
      if ( memcmp_0((const void *)(a1 + 16 * v14), a4, 0x10uLL) >= 0 )
        break;
      *(_OWORD *)(a1 + 16 * v9) = *(_OWORD *)(a1 + 16 * ((v9 - 1) >> 1));
      v9 = (v9 - 1) >> 1;
    }
    while ( a2 < v14 );
  }
  *(_OWORD *)(a1 + 16 * v9) = *a4;
}
