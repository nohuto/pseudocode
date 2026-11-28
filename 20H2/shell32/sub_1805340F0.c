/*
 * XREFs of sub_1805340F0 @ 0x1805340F0
 * Callers:
 *     sub_180139E30 @ 0x180139E30 (sub_180139E30.c)
 * Callees:
 *     sub_1800AC704 @ 0x1800AC704 (sub_1800AC704.c)
 *     sub_180533510 @ 0x180533510 (sub_180533510.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180541AB0 @ 0x180541AB0 (sub_180541AB0.c)
 */

__int64 __fastcall sub_1805340F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  ITEMIDLIST *v5; // rbx

  v2 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == -710 )
  {
    v5 = (ITEMIDLIST *)sub_180540A3C(a1 + 104, *(unsigned int *)(a2 + 24), 0LL);
    sub_180533510(a1, v5, *(_DWORD *)(a2 + 24));
    CoTaskMemFree(v5);
  }
  else if ( *(_DWORD *)(a2 + 16) == -22 )
  {
    SendMessageW(*(HWND *)(a1 + 344), 0x41Fu, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 344), 0x43Bu, 0LL, 0LL);
    *(_DWORD *)(a1 + 512) &= ~4u;
    sub_1800AC704(a1);
  }
  else
  {
    return sub_180541AB0(a1 + 104);
  }
  return v2;
}
