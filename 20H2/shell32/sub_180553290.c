/*
 * XREFs of sub_180553290 @ 0x180553290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180553290(__int64 a1, int *a2)
{
  int v4; // ebx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx

  if ( !SendMessageW(*(HWND *)(a1 + 16), 0x43Du, 0LL, 0LL) )
  {
    v4 = SendMessageW(*(HWND *)(a1 + 16), 0x418u, 0LL, 0LL);
    if ( v4 > 5 )
      v4 = 5;
    v5 = (unsigned __int16)SendMessageW(*(HWND *)(a1 + 16), 0x43Au, 0LL, 0LL);
    v6 = *a2;
    v7 = v4 * v5;
    if ( *a2 <= v7 )
      v6 = v7;
    *a2 = v6;
  }
  sub_180547070(a1, a2);
}
