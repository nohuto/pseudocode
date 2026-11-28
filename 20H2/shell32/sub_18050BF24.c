/*
 * XREFs of sub_18050BF24 @ 0x18050BF24
 * Callers:
 *     sub_18050C6EC @ 0x18050C6EC (sub_18050C6EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050BF24(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_DWORD *)(a1 + 8) = GdipCreateMatrix(&v3);
  *(_QWORD *)a1 = v3;
  return a1;
}
