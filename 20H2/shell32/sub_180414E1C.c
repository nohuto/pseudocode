/*
 * XREFs of sub_180414E1C @ 0x180414E1C
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 */

__int64 __fastcall sub_180414E1C(__int64 a1, unsigned int **a2, DirectUI::Element *a3)
{
  int i; // ebx
  unsigned int *v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx

  for ( i = 0; ; ++i )
  {
    v6 = *a2;
    result = *a2 ? *v6 : 0LL;
    if ( i >= (int)result )
      break;
    v8 = sub_1800A0920((__int64)v6, i);
    if ( (int)DirectUI::Element::Add(a3, *(struct DirectUI::Element **)v8) < 0 )
    {
      DirectUI::Element::Destroy(*(DirectUI::Element **)v8, 1);
    }
    else if ( (qword_1806DA480 & 1) != 0 )
    {
      sub_1800C8874(v9, (__int64)&unk_180621990, (const wchar_t *)(v8 + 8));
    }
  }
  return result;
}
