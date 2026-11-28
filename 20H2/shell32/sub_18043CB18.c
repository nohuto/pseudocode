/*
 * XREFs of sub_18043CB18 @ 0x18043CB18
 * Callers:
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 */

__int64 __fastcall sub_18043CB18(__int64 a1, __int64 a2, unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned __int64 v9; // r9
  const WCHAR *v10; // r8

  v6 = CoTaskMemAlloc(8LL * a3);
  *(_QWORD *)(a1 + 176) = v6;
  v7 = 0;
  if ( v6 )
  {
    result = 0LL;
    do
    {
      if ( v7 >= a3 )
        break;
      v9 = -1LL;
      v10 = *(const WCHAR **)(a2 + 8LL * v7);
      do
        ++v9;
      while ( v10[v9] );
      result = sub_180040420(
                 v7,
                 *(_QWORD *)(a1 + 176) + 8LL * v7,
                 v10,
                 v9,
                 1LL,
                 (char **)(*(_QWORD *)(a1 + 176) + 8LL * v7));
      ++v7;
    }
    while ( (int)result >= 0 );
  }
  else
  {
    result = 2147942414LL;
  }
  *(_DWORD *)(a1 + 184) = v7;
  return result;
}
