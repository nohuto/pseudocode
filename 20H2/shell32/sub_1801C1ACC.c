/*
 * XREFs of sub_1801C1ACC @ 0x1801C1ACC
 * Callers:
 *     sub_1801C2180 @ 0x1801C2180 (sub_1801C2180.c)
 *     sub_1801C21F0 @ 0x1801C21F0 (sub_1801C21F0.c)
 *     sub_1801C28B0 @ 0x1801C28B0 (sub_1801C28B0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801C1ACC(__int64 a1, HWND a2)
{
  __int128 *v4; // r9
  UINT v5; // edx
  __int128 v6; // xmm0

  if ( a2 && *(_DWORD *)(a1 + 328) )
  {
    v4 = (__int128 *)(a1 + 336);
    if ( *(_DWORD *)(a1 + 136) > 1u )
    {
      if ( !*(_DWORD *)(a1 + 332) )
      {
        v6 = *v4;
        *(_DWORD *)(a1 + 332) = 1;
        *(_OWORD *)(a1 + 352) = v6;
      }
      v5 = 4102;
    }
    else
    {
      v5 = 4098;
    }
    SendMessageW(a2, v5, 0LL, (LPARAM)v4);
    *(_DWORD *)(a1 + 96) = 0;
  }
}
