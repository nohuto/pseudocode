/*
 * XREFs of sub_1801B6CA8 @ 0x1801B6CA8
 * Callers:
 *     SheChangeDirExW @ 0x1801B63D0 (SheChangeDirExW.c)
 *     sub_1801B6764 @ 0x1801B6764 (sub_1801B6764.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B6CA8(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  LOBYTE(v3) = !SetEnvironmentVariableW(a1, (LPCWSTR)(a2 & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
  return v3;
}
