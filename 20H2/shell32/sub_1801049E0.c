/*
 * XREFs of sub_1801049E0 @ 0x1801049E0
 * Callers:
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 *     sub_180108A24 @ 0x180108A24 (sub_180108A24.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180104A70 @ 0x180104A70 (sub_180104A70.c)
 */

__int64 __fastcall sub_1801049E0(__int64 a1, const WCHAR *a2)
{
  char **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 216);
  CoTaskMemFree(*(LPVOID *)(a1 + 216));
  *v2 = 0LL;
  result = 0LL;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    result = sub_180062A10(v6, v5, a2, v8, v10, v2);
    v9 = *(_QWORD *)(a1 + 232);
    if ( v9 )
      return sub_180104A70(a1, *v2, v9, 0LL);
  }
  return result;
}
