/*
 * XREFs of sub_1800D9184 @ 0x1800D9184
 * Callers:
 *     sub_1800D9010 @ 0x1800D9010 (sub_1800D9010.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 * Callees:
 *     sub_1800856A0 @ 0x1800856A0 (sub_1800856A0.c)
 *     sub_18010BB38 @ 0x18010BB38 (sub_18010BB38.c)
 *     sub_1803CF954 @ 0x1803CF954 (sub_1803CF954.c)
 */

int __fastcall sub_1800D9184(__int64 a1)
{
  _DWORD *v1; // rax

  v1 = *(_DWORD **)(a1 + 120);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (int)v1 > 0 )
  {
    if ( !*(_DWORD *)(a1 + 88) )
      sub_18010BB38();
    sub_1803CF954(a1);
    LODWORD(v1) = sub_1800856A0(a1);
  }
  return (int)v1;
}
