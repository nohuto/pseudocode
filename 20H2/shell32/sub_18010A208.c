/*
 * XREFs of sub_18010A208 @ 0x18010A208
 * Callers:
 *     sub_18010A160 @ 0x18010A160 (sub_18010A160.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_1800F3588 @ 0x1800F3588 (sub_1800F3588.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010A208(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v7; // edi
  int v8; // esi
  int v9; // r13d
  int i; // ebx
  int *v11; // rcx
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // edx
  const struct tagSIZE *Extent; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-68h]
  struct DirectUI::Value *v19; // [rsp+30h] [rbp-58h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    v11 = *(int **)(a1 + 240);
    result = v11 ? (unsigned int)*v11 : 0LL;
    if ( i >= (int)result )
      break;
    v17 = *(DirectUI::Element **)(sub_1800A7B40(v11, i) + 24);
    if ( v17 )
    {
      v13 = sub_1800A7B40(*(int **)(a1 + 240), i);
      v14 = sub_1800F3588((_QWORD *)(v13 + 8));
      v15 = v9 + 1;
      if ( v14 )
        v15 = v9;
      v9 = v15;
      v19 = 0LL;
      Extent = DirectUI::Element::GetExtent(v17, &v19);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v7;
      ++v8;
      sub_1800C5FE4(&v19);
    }
  }
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
  if ( a4 )
    *a4 = v9;
  return result;
}
