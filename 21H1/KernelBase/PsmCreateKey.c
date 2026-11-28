/*
 * XREFs of PsmCreateKey @ 0x18006DC70
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfExW @ 0x18006DEA0 (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall PsmCreateKey(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  __int64 v4; // r10
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax
  int v9; // [rsp+38h] [rbp-20h]

  v4 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a1 + 2 * v6) );
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  v7 = 2 * (v4 + v6) + 4;
  result = 3221225507LL;
  if ( v7 <= *a4 )
  {
    v9 = 43;
    RtlStringCbPrintfExW(a3, *a4, 0, 0, 2048, (__int64)L"%ws%wc%ws", a1, v9, a2);
    result = 0LL;
  }
  *a4 = v7;
  return result;
}
