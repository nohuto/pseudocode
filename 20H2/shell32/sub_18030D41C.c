/*
 * XREFs of sub_18030D41C @ 0x18030D41C
 * Callers:
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 *     sub_18030FF6C @ 0x18030FF6C (sub_18030FF6C.c)
 * Callees:
 *     unknown_libname_860 @ 0x180300DD4 (unknown_libname_860.c)
 *     sub_18030A5DC @ 0x18030A5DC (sub_18030A5DC.c)
 */

__int64 __fastcall sub_18030D41C(__int64 a1)
{
  void **v1; // rbx
  _QWORD *v2; // rcx
  __int64 result; // rax

  v1 = (void **)(a1 + 328);
  v2 = *(_QWORD **)(a1 + 328);
  if ( v2 )
  {
    sub_18030A5DC(v2);
    return unknown_libname_860(v1);
  }
  return result;
}
