/*
 * XREFs of sub_18034DCF0 @ 0x18034DCF0
 * Callers:
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18034DCF0(LPCWCH lpString1, int **a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int *v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rax

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = *a2;
    if ( *a2 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    v8 = (const WCHAR *)sub_1800A7B40(v6, v5);
    if ( CompareStringOrdinal(lpString1, -1, v8, -1, 1) == 2 )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}
