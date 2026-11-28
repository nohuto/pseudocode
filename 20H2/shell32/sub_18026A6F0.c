/*
 * XREFs of sub_18026A6F0 @ 0x18026A6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180255250 @ 0x180255250 (sub_180255250.c)
 */

__int64 __fastcall sub_18026A6F0(__int64 a1, IDataObject *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  sub_180255250(*(HWND *)(a1 + 16), a4, a2);
  *a5 &= 5u;
  return 0LL;
}
