/*
 * XREFs of sub_180399FB4 @ 0x180399FB4
 * Callers:
 *     sub_180398F74 @ 0x180398F74 (sub_180398F74.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180399FB4(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = L"NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180638AE0, 72LL, v5);
}
