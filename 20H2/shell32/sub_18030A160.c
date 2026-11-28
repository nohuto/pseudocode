/*
 * XREFs of sub_18030A160 @ 0x18030A160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030C1C4 @ 0x18030C1C4 (sub_18030C1C4.c)
 *     sub_1803122E4 @ 0x1803122E4 (sub_1803122E4.c)
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 *     sub_180471514 @ 0x180471514 (sub_180471514.c)
 */

__int64 __fastcall sub_18030A160(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int v5; // edi

  v3 = a1 + 168;
  *(_DWORD *)(v3 + 8) = a2;
  sub_180471514(v3, 2LL);
  v4 = a1 - 24;
  v5 = sub_1803184F8(v4, 0LL);
  if ( (unsigned __int8)sub_18030C1C4(v4) )
    sub_1803122E4(v4);
  return v5;
}
