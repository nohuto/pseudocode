/*
 * XREFs of sub_18045EED0 @ 0x18045EED0
 * Callers:
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_18020B9B4 @ 0x18020B9B4 (sub_18020B9B4.c)
 *     sub_18045C560 @ 0x18045C560 (sub_18045C560.c)
 */

__int64 __fastcall sub_18045EED0(__int64 a1, __int64 a2, __int64 *a3, IUnknown *a4)
{
  int v4; // eax
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int128 v13[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a1 + 172);
  if ( (v4 & 2) != 0 && *a3 )
  {
    *(_DWORD *)(a1 + 172) = v4 & 0xFFFFFFFD;
    *(_OWORD *)(a1 + 184) = *sub_18020B9B4(v13, a2, a3, a4);
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    if ( sub_180083210(v8) )
    {
      sub_180083234(v10, (void (*)(void))sub_18010E4E0);
      v13[0] = *(_OWORD *)(a1 + 184);
      sub_18045C560(v11, a4, (__int64)v13, v9);
    }
  }
  return sub_180461050(a1);
}
