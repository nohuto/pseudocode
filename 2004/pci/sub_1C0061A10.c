/*
 * XREFs of sub_1C0061A10 @ 0x1C0061A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0061A10(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = -(**(_DWORD **)(a1 + 64) != 1130980176);
  *(_QWORD *)(a2 + 56) = 0LL;
  v2 &= 0xC0000010;
  *(_DWORD *)(a2 + 48) = v2;
  IofCompleteRequest((PIRP)a2, 0);
  return v2;
}
