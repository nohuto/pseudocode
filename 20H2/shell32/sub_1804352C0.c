/*
 * XREFs of sub_1804352C0 @ 0x1804352C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

HRESULT __fastcall sub_1804352C0(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx

  v2 = a1 + 128;
  sub_1800B14A0(a1 + 128);
  *(_QWORD *)(v2 + 8) = -1LL;
  *(_QWORD *)(v2 + 16) = -1LL;
  return SHStrDupW(a2, (LPWSTR *)v2);
}
