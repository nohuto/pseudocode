/*
 * XREFs of sub_180049A94 @ 0x180049A94
 * Callers:
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

__int64 __fastcall sub_180049A94(__int64 a1)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  HWND v5; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v5 = (HWND)SHCORE_188(sub_1800A2280, 0LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 32) = v5;
    if ( v5 )
      ChangeWindowMessageFilterEx(v5, 0x410u, 1u, 0LL);
    if ( !*(_QWORD *)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = sub_180069C30(32LL);
  }
  if ( *(_QWORD *)(a1 + 32)
    && *(_QWORD *)(a1 + 8)
    && (v3 = (HWND)sub_180049B84(2LL), (*(_QWORD *)(a1 + 24) = v3) != 0LL) )
  {
    GetWindowThreadProcessId(v3, (LPDWORD)(a1 + 16));
    *(_DWORD *)(a1 + 40) = GetCurrentThreadId();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
