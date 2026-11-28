/*
 * XREFs of sub_180500B20 @ 0x180500B20
 * Callers:
 *     sub_180500F24 @ 0x180500F24 (sub_180500F24.c)
 *     sub_180500FD8 @ 0x180500FD8 (sub_180500FD8.c)
 *     sub_1805010A0 @ 0x1805010A0 (sub_1805010A0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 */

HRESULT __fastcall sub_180500B20(__int64 a1, __int64 a2, IUnknown *a3, int a4, int a5)
{
  HRESULT result; // eax

  result = SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 32));
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 20) = a5;
    *(_QWORD *)(a1 + 8) = a2;
    *(_DWORD *)(a1 + 16) = a4;
  }
  return result;
}
