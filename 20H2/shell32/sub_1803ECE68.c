/*
 * XREFs of sub_1803ECE68 @ 0x1803ECE68
 * Callers:
 *     sub_1803E8F2C @ 0x1803E8F2C (sub_1803E8F2C.c)
 *     sub_1803E96F0 @ 0x1803E96F0 (sub_1803E96F0.c)
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     sub_1803E9564 @ 0x1803E9564 (sub_1803E9564.c)
 */

__int64 __fastcall sub_1803ECE68(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  HICON v5; // rcx

  *(_DWORD *)(a1 + 124) = 0;
  v1 = (__int64 *)(a1 + 288);
  *(_DWORD *)(a1 + 276) = 16896;
  v3 = 2LL;
  do
  {
    sub_1803E9564(v1);
    v1 += 6;
    --v3;
  }
  while ( v3 );
  *(_DWORD *)(a1 + 384) = 0;
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    DeleteObject(v4);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v5 = *(HICON *)(a1 + 184);
  if ( v5 )
  {
    DestroyIcon(v5);
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  LocalFree(*(HLOCAL *)(a1 + 216));
  *(_QWORD *)(a1 + 216) = 0LL;
  sub_18010D244(a1 + 192);
  sub_18010D244(a1 + 224);
  sub_1800B14A0(a1 + 248);
  *(_DWORD *)(a1 + 168) = 0;
  return 0LL;
}
