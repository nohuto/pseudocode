/*
 * XREFs of sub_1803CFF70 @ 0x1803CFF70
 * Callers:
 *     sub_1803D0810 @ 0x1803D0810 (sub_1803D0810.c)
 * Callees:
 *     sub_1803D12D4 @ 0x1803D12D4 (sub_1803D12D4.c)
 */

__int64 __fastcall sub_1803CFF70(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  _QWORD *v6; // rbx
  __int64 v8; // rbp

  v4 = *a4;
  v6 = a3;
  if ( !a2 || !a3 )
    return 2147942487LL;
  v8 = a2;
  do
  {
    v4 &= sub_1803D12D4(a1, *v6++, *a4);
    --v8;
  }
  while ( v8 );
  *a4 = v4;
  return 0LL;
}
