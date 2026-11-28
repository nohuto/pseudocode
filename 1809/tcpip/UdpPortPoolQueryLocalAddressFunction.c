/*
 * XREFs of UdpPortPoolQueryLocalAddressFunction @ 0x1C00914B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpPortPoolQueryLocalAddressFunction(__int64 a1, __int64 a2, _WORD *a3, bool *a4)
{
  *a3 = *(_WORD *)(a1 + 38);
  *a4 = (*(_DWORD *)(a1 - 92) & 0x8000) != 0;
  return *(_QWORD *)(a1 + 40);
}
