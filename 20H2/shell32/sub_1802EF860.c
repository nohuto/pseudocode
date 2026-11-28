/*
 * XREFs of sub_1802EF860 @ 0x1802EF860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EF860(__int64 a1, unsigned int a2)
{
  HWND v2; // rcx

  *(_DWORD *)(a1 + 32) = a2;
  v2 = *(HWND *)(a1 + 56);
  if ( v2 )
    SendMessageW(v2, 0xB9u, a2, 0LL);
  return 0LL;
}
