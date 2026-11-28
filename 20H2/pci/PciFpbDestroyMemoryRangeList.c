/*
 * XREFs of PciFpbDestroyMemoryRangeList @ 0x1C006609C
 * Callers:
 *     PciFpbPdoClearFpbMemoryDecodes @ 0x1C00643C8 (PciFpbPdoClearFpbMemoryDecodes.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C0064EDC (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbCopyMemoryRange @ 0x1C0065F28 (PciFpbCopyMemoryRange.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbDestroyMemoryRangeList(_QWORD **a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx

  for ( result = *a1; *a1 != a1; result = *a1 )
  {
    v3 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v4 = (_QWORD *)result[1], (_QWORD *)*v4 != result) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    ExFreePoolWithTag(result, 0x42696350u);
  }
  return result;
}
