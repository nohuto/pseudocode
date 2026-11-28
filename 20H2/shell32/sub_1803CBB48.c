/*
 * XREFs of sub_1803CBB48 @ 0x1803CBB48
 * Callers:
 *     sub_1803C8BD0 @ 0x1803C8BD0 (sub_1803C8BD0.c)
 *     sub_1803C8C90 @ 0x1803C8C90 (sub_1803C8C90.c)
 *     sub_1803C8EA0 @ 0x1803C8EA0 (sub_1803C8EA0.c)
 *     sub_1803C8FC0 @ 0x1803C8FC0 (sub_1803C8FC0.c)
 *     sub_1803C92A0 @ 0x1803C92A0 (sub_1803C92A0.c)
 *     sub_1803C9830 @ 0x1803C9830 (sub_1803C9830.c)
 *     sub_1803C99A0 @ 0x1803C99A0 (sub_1803C99A0.c)
 *     sub_1803C9DA0 @ 0x1803C9DA0 (sub_1803C9DA0.c)
 *     sub_1803C9E50 @ 0x1803C9E50 (sub_1803C9E50.c)
 *     sub_1803CA350 @ 0x1803CA350 (sub_1803CA350.c)
 *     sub_1803CA980 @ 0x1803CA980 (sub_1803CA980.c)
 *     sub_1803CB3F0 @ 0x1803CB3F0 (sub_1803CB3F0.c)
 *     sub_1803CB730 @ 0x1803CB730 (sub_1803CB730.c)
 *     sub_1803CBAF0 @ 0x1803CBAF0 (sub_1803CBAF0.c)
 *     sub_1803CBC90 @ 0x1803CBC90 (sub_1803CBC90.c)
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1803CB7D8 @ 0x1803CB7D8 (sub_1803CB7D8.c)
 *     sub_1803CBA50 @ 0x1803CBA50 (sub_1803CBA50.c)
 */

__int64 __fastcall sub_1803CBB48(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx

  result = 0LL;
  v4 = a1;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 208) )
      return *(_QWORD *)(a1 + 160) == 0LL ? 0x80004005 : 0;
    *(_DWORD *)(a1 + 208) = 1;
    sub_1803CBA50(a1);
    sub_1800B6BDC((volatile __int64 *)(v4 + 144), 0LL);
    v5 = a2;
    a1 = v4;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 160) )
      return result;
    v5 = 0LL;
  }
  return sub_1803CB7D8(a1, v5);
}
