/*
 * XREFs of sub_180279770 @ 0x180279770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C004 @ 0x18008C004 (sub_18008C004.c)
 *     sub_180278E2C @ 0x180278E2C (sub_180278E2C.c)
 */

__int64 __fastcall sub_180279770(__int64 a1, IUnknown *a2, __int64 a3)
{
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)sub_18008C004(a2, a3, &pv) >= 0 )
  {
    sub_180278E2C(*(_QWORD *)(a1 + 16), 1, (unsigned __int16 *)pv, 0LL, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
