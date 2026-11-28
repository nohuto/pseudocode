/*
 * XREFs of sub_1801D3B7C @ 0x1801D3B7C
 * Callers:
 *     sub_1801C9FA0 @ 0x1801C9FA0 (sub_1801C9FA0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

BOOL __fastcall sub_1801D3B7C(__int64 a1, const WCHAR *a2)
{
  BOOL result; // eax
  int v5; // ebx
  int *v6; // rcx
  const WCHAR *v7; // rax

  result = 0;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v5 = 0;
    do
    {
      v6 = *(int **)(a1 + 88);
      if ( v5 >= *v6 )
        break;
      v7 = (const WCHAR *)sub_1800A0920((__int64)v6, v5);
      result = PathMatchSpecW(a2, v7);
      ++v5;
    }
    while ( !result );
  }
  return result;
}
