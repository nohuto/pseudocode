/*
 * XREFs of sub_1804DBA84 @ 0x1804DBA84
 * Callers:
 *     sub_1804DC254 @ 0x1804DC254 (sub_1804DC254.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DB8B8 @ 0x1804DB8B8 (sub_1804DB8B8.c)
 */

__int64 __fastcall sub_1804DBA84(__int64 a1, const RECT *a2, const WCHAR *a3)
{
  int *v3; // rax
  unsigned int v7; // esi
  int v8; // ebx
  const RECT *v9; // rax
  const WCHAR *v10; // rax

  v3 = *(int **)(a1 + 24);
  v7 = -2147024809;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  while ( --v8 >= 0 )
  {
    v9 = (const RECT *)sub_1800A7B40(*(int **)(a1 + 24), v8);
    if ( EqualRect(v9 + 16, a2) )
    {
      v10 = (const WCHAR *)sub_1800A7B40(*(int **)(a1 + 24), v8);
      return (unsigned int)sub_1804DB8B8(a1, v10, a3);
    }
  }
  return v7;
}
