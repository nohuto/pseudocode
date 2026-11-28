/*
 * XREFs of sub_1803C56BC @ 0x1803C56BC
 * Callers:
 *     sub_1803C56BC @ 0x1803C56BC (sub_1803C56BC.c)
 *     sub_1803C5740 @ 0x1803C5740 (sub_1803C5740.c)
 * Callees:
 *     sub_180018854 @ 0x180018854 (sub_180018854.c)
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_180279348 @ 0x180279348 (sub_180279348.c)
 *     sub_1803C56BC @ 0x1803C56BC (sub_1803C56BC.c)
 */

__int64 __fastcall sub_1803C56BC(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  __int64 **v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 **v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v8[1] = 0LL;
  v6 = (__int64 **)(a1 + 32);
  v8[0] = (__int64 **)(a1 + 40);
  while ( 1 )
  {
    LOBYTE(v2) = sub_180018930(&v6);
    if ( !v2 )
      break;
    if ( v7 )
      v3 = v7 + 8;
    else
      v3 = 0LL;
    sub_1803C56BC(v3);
    sub_180018854();
  }
  while ( 1 )
  {
    LOBYTE(v4) = sub_180018930(v8);
    if ( !v4 )
      break;
    sub_180279348((__int64)v8);
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  return 0LL;
}
