/*
 * XREFs of sub_180413604 @ 0x180413604
 * Callers:
 *     sub_1804138A4 @ 0x1804138A4 (sub_1804138A4.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_1802CC5E4 @ 0x1802CC5E4 (sub_1802CC5E4.c)
 */

__int64 __fastcall sub_180413604(__int64 a1)
{
  int v1; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 216) == 2 && !*(_BYTE *)(a1 + 344) )
  {
    if ( !*(_QWORD *)(a1 + 232) )
      sub_1802CC5E4(*(ITEMIDLIST **)(a1 + 224), 1, 0xFFFFFFFF, (_QWORD *)(a1 + 232));
    v1 = sub_1802CC5E4(*(ITEMIDLIST **)(a1 + 224), *(_BYTE *)(a1 + 345), *(_DWORD *)(a1 + 348), &v4);
    if ( v1 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 224));
      *(_QWORD *)(a1 + 224) = v4;
      *(_BYTE *)(a1 + 344) = 1;
    }
  }
  return (unsigned int)v1;
}
