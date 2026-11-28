/*
 * XREFs of sub_18038B950 @ 0x18038B950
 * Callers:
 *     sub_18038B9B0 @ 0x18038B9B0 (sub_18038B9B0.c)
 * Callees:
 *     sub_18038CEB4 @ 0x18038CEB4 (sub_18038CEB4.c)
 */

HRESULT __fastcall sub_18038B950(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(void **)(a1 + 56);
  sub_18038CEB4(a1, a2, a3, &v6);
  if ( v6 )
    return QISearch(v6, &stru_18059B1B0, &stru_1805FBDE8, a4);
  *a4 = 0LL;
  return -2147467259;
}
