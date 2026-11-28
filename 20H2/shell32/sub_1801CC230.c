/*
 * XREFs of sub_1801CC230 @ 0x1801CC230
 * Callers:
 *     sub_1801CBF90 @ 0x1801CBF90 (sub_1801CBF90.c)
 *     sub_1801EE5F0 @ 0x1801EE5F0 (sub_1801EE5F0.c)
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1801CC230(_DWORD *a1, const wchar_t *a2)
{
  _WORD *result; // rax
  unsigned int v4; // ecx
  signed __int64 v5; // rdx
  __int16 v6; // r8

  if ( !a2 || !*a2 )
    a2 = L"(null)";
  result = a1 + 1;
  v4 = 64;
  v5 = (char *)a2 - (char *)(a1 + 1);
  do
  {
    v6 = *(_WORD *)((char *)result + v5);
    if ( !v6 )
      break;
    *result = v6;
    --v4;
    ++result;
  }
  while ( v4 > 1 );
  *result = 0;
  *a1 = 2;
  return result;
}
