/*
 * XREFs of sub_1C0040740 @ 0x1C0040740
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C000463C @ 0x1C000463C (sub_1C000463C.c)
 *     sub_1C0040830 @ 0x1C0040830 (sub_1C0040830.c)
 */

__int64 __fastcall sub_1C0040740(__int64 a1, _WORD *a2)
{
  __int16 v2; // bx
  __int64 result; // rax
  __int16 v6; // bx

  v2 = 0;
  result = sub_1C0040830(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && sub_1C000463C(a1) )
      v2 = 3;
    v6 = v2 | 4;
    if ( (*(_DWORD *)(a1 + 1628) & 1) != 0 && (*(_DWORD *)(a1 + 1632) & 3) != 0 )
      v6 |= 2u;
    *a2 = v6;
    return 0LL;
  }
  return result;
}
