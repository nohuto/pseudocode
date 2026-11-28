/*
 * XREFs of sub_18032D0B0 @ 0x18032D0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18032D8E8 @ 0x18032D8E8 (sub_18032D8E8.c)
 */

__int64 __fastcall sub_18032D0B0(__int64 a1)
{
  sub_18001D3AC((__int64 *)(a1 + 72));
  if ( *(_QWORD *)(a1 + 64) )
    sub_18032D8E8(a1 + 64, 0LL);
  return 0LL;
}
