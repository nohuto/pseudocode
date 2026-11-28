/*
 * XREFs of sub_180035F70 @ 0x180035F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035FD4 @ 0x180035FD4 (sub_180035FD4.c)
 */

__int64 __fastcall sub_180035F70(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( (int)sub_180035FD4(
              *(_QWORD *)v2,
              *(_DWORD *)(v2 + 16),
              *(_DWORD *)(v2 + 20),
              *(_DWORD *)(v2 + 24),
              *(_QWORD *)(v2 + 8),
              *(_BYTE *)(v2 + 40)) >= 0 )
    PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 32LL), 0x465u, 0LL, 0LL);
  return 0LL;
}
