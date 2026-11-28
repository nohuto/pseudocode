/*
 * XREFs of PciVirtualization_GetResources @ 0x1C003E7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciVirtualization_GetResources(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 144);
  *a2 = *(_BYTE *)(result + 352);
  return result;
}
