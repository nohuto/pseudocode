/*
 * XREFs of sub_180025880 @ 0x180025880
 * Callers:
 *     sub_18002585C @ 0x18002585C (sub_18002585C.c)
 *     sub_18050E3F4 @ 0x18050E3F4 (sub_18050E3F4.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_180025880(__int64 a1)
{
  DWORD v1; // ecx

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == -1 )
    return 0LL;
  else
    return TlsGetValue(v1);
}
