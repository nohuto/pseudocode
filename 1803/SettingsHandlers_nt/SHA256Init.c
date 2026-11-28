/*
 * XREFs of SHA256Init @ 0x18007C140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHA256Init(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a1 = 1779033703;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 4) = -1150833019;
  *(_DWORD *)(a1 + 8) = 1013904242;
  *(_DWORD *)(a1 + 12) = -1521486534;
  *(_DWORD *)(a1 + 16) = 1359893119;
  *(_DWORD *)(a1 + 20) = -1694144372;
  *(_DWORD *)(a1 + 24) = 528734635;
  *(_QWORD *)(a1 + 28) = 1541459225LL;
  return result;
}
