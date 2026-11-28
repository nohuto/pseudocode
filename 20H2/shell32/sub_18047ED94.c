/*
 * XREFs of sub_18047ED94 @ 0x18047ED94
 * Callers:
 *     sub_18033F3B0 @ 0x18033F3B0 (sub_18033F3B0.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 *     SHELL32_EncryptDirectory_0 @ 0x180386E24 (SHELL32_EncryptDirectory_0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_18047F824 @ 0x18047F824 (sub_18047F824.c)
 */

__int64 __fastcall sub_18047ED94(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx

  v4 = sub_18004C280();
  v5 = sub_18047F824(a1, a2);
  sub_1800444F8((__int64 *)(a1 + 1424));
  if ( !v4 )
    CoUninitialize();
  return v5;
}
