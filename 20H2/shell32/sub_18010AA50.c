/*
 * XREFs of sub_18010AA50 @ 0x18010AA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 *     sub_1800D7D90 @ 0x1800D7D90 (sub_1800D7D90.c)
 *     sub_18010AAD8 @ 0x18010AAD8 (sub_18010AAD8.c)
 */

__int64 __fastcall sub_18010AA50(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edi

  *(_DWORD *)(a1 + 72) = 0;
  v1 = a1 - 224;
  sub_18010AAD8(a1 - 224);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v3 = sub_1800C5FA0(v1);
    if ( v3 >= 0 )
      sub_1800D7D90(v1, 0);
  }
  return (unsigned int)v3;
}
