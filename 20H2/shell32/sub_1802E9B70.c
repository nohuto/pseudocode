/*
 * XREFs of sub_1802E9B70 @ 0x1802E9B70
 * Callers:
 *     sub_1802D2B44 @ 0x1802D2B44 (sub_1802D2B44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802E9B70(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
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
  return EtwTraceMessage(a1, 43LL, &unk_180632BF8, 10LL, v5);
}
