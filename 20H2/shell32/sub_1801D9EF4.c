/*
 * XREFs of sub_1801D9EF4 @ 0x1801D9EF4
 * Callers:
 *     sub_1800D6A94 @ 0x1800D6A94 (sub_1800D6A94.c)
 *     sub_1801C9458 @ 0x1801C9458 (sub_1801C9458.c)
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 *     sub_1801D6BAC @ 0x1801D6BAC (sub_1801D6BAC.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_180394FF8 @ 0x180394FF8 (sub_180394FF8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D9EF4(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // rax
  bool v7; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  v7 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = a4 == 0LL;
  }
  if ( v7 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
