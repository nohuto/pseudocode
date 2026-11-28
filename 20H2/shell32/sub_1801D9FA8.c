/*
 * XREFs of sub_1801D9FA8 @ 0x1801D9FA8
 * Callers:
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D9FA8(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  bool v10; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a5 + 2 * v8) );
  }
  v9 = L"NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v10 = a4 == 0LL;
  }
  if ( !v10 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180625B38, 67LL, v9);
}
