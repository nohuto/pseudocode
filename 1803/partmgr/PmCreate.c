/*
 * XREFs of PmCreate @ 0x1C00241B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCreate(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) & 1) != 0 ? 0xC0000103 : 0;
  *(_DWORD *)(a2 + 48) = v2;
  IofCompleteRequest((PIRP)a2, 0);
  return v2;
}
