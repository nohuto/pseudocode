/*
 * XREFs of sub_18052B210 @ 0x18052B210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1805291B8 @ 0x1805291B8 (sub_1805291B8.c)
 *     sub_18052A350 @ 0x18052A350 (sub_18052A350.c)
 *     sub_18052A470 @ 0x18052A470 (sub_18052A470.c)
 */

__int64 __fastcall sub_18052B210(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x70uLL);
  if ( v6 )
    v7 = (volatile signed __int32 *)sub_1805291B8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18052A350(v7, a2, a3);
    sub_18052A470(v7);
  }
  return v5;
}
