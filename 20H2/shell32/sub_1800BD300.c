/*
 * XREFs of sub_1800BD300 @ 0x1800BD300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BD300(HWND a1, __int64 a2)
{
  LPARAM v2; // r9
  WPARAM v3; // r8
  bool v4; // zf
  UINT v5; // edx

  v2 = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 24) == 0;
  v5 = *(_DWORD *)a2;
  if ( v4 )
    PostMessageW(a1, v5, v3, v2);
  else
    SendMessageW(a1, v5, v3, v2);
  return 1LL;
}
