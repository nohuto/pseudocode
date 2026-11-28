/*
 * XREFs of sub_180586C30 @ 0x180586C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180586C30(HWND a1, __int64 a2)
{
  unsigned int v4; // ebx
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  v4 = 0;
  if ( *(_DWORD *)(a2 + 8) == dwProcessId && IsWindowVisible(a1) && (unsigned int)GetWindowBand(a1, &v7) && v7 == 1 )
    **(_QWORD **)a2 = a1;
  LOBYTE(v4) = **(_QWORD **)a2 == 0LL;
  return v4;
}
