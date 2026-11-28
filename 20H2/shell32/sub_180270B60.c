/*
 * XREFs of sub_180270B60 @ 0x180270B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180270B60(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  SetEvent(*(HANDLE *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = a4;
  return 0LL;
}
