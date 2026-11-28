/*
 * XREFs of sub_18050BE7C @ 0x18050BE7C
 * Callers:
 *     sub_18050C6EC @ 0x18050C6EC (sub_18050C6EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050BE7C(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5, __int64 a6)
{
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  *(_QWORD *)a1 = &off_1805B7C30;
  *(_DWORD *)(a1 + 16) = GdipCreateBitmapFromScan0(a2, a3, a4, 2498570LL, a6, &v8);
  *(_QWORD *)(a1 + 8) = v8;
  return a1;
}
