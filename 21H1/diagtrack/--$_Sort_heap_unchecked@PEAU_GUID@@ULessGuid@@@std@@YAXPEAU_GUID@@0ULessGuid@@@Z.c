/*
 * XREFs of ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x18022ADC0
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180134B74 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x18022ACB0 (--$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Sort_heap_unchecked<_GUID *,LessGuid>(char *a1, __int64 a2)
{
  __int64 result; // rax
  char *v4; // rdi
  __int128 v5; // xmm1
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF

  result = (a2 - (__int64)a1) >> 4;
  if ( result >= 2 )
  {
    v4 = (char *)(a2 - 16);
    do
    {
      v5 = *(_OWORD *)a1;
      v6 = *(_OWORD *)v4;
      *(_OWORD *)v4 = v5;
      std::_Pop_heap_hole_by_index<_GUID *,_GUID,LessGuid>((__int64)a1, 0LL, (v4 - a1) >> 4, &v6);
      v4 -= 16;
      result = (v4 - a1 + 16) >> 4;
    }
    while ( result >= 2 );
  }
  return result;
}
