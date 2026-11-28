/*
 * XREFs of sub_180505F70 @ 0x180505F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180505F70(__int64 a1, const WCHAR *a2, int a3, const WCHAR *a4, int a5)
{
  return (unsigned __int16)-(CompareStringEx(
                               *(LPCWSTR *)(a1 + 16),
                               0x20010u,
                               a2,
                               (unsigned __int64)a3 >> 1,
                               a4,
                               (unsigned __int64)a5 >> 1,
                               0LL,
                               0LL,
                               0LL) != 2);
}
