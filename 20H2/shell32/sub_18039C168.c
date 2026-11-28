/*
 * XREFs of sub_18039C168 @ 0x18039C168
 * Callers:
 *     sub_18039C1B4 @ 0x18039C1B4 (sub_18039C1B4.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall sub_18039C168(__int64 a1)
{
  UINT v1; // r8d
  UINT_PTR v2; // rdx
  int v3; // eax

  if ( !*(_DWORD *)(a1 + 80) )
  {
    v3 = *(_DWORD *)(a1 + 48);
    if ( !v3 )
    {
      *(_DWORD *)(a1 + 52) = -2147023673;
      v2 = 2LL;
      v1 = 250;
      return SetTimer(*(HWND *)(a1 + 24), v2, v1, 0LL);
    }
    *(_DWORD *)(a1 + 48) = v3 - 1;
  }
  v1 = *(_DWORD *)(a1 + 44);
  v2 = 1LL;
  return SetTimer(*(HWND *)(a1 + 24), v2, v1, 0LL);
}
