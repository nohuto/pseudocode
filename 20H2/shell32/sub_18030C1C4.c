/*
 * XREFs of sub_18030C1C4 @ 0x18030C1C4
 * Callers:
 *     sub_18030A160 @ 0x18030A160 (sub_18030A160.c)
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18030C1C4(__int64 a1)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *(_DWORD *)(a1 + 216);
  result = 1;
  if ( v1 <= 0xD )
  {
    v2 = 10501;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
