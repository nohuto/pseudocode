/*
 * XREFs of PciFpbFdopInitializeRootResources @ 0x1C00641E8
 * Callers:
 *     PciFpbFdoInitializeNode @ 0x1C006407C (PciFpbFdoInitializeNode.c)
 * Callees:
 *     PciFpbAddBusNumberRangeToRoot @ 0x1C00649A4 (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbArbiterInitialize @ 0x1C0064B40 (PciFpbArbiterInitialize.c)
 */

__int64 __fastcall PciFpbFdopInitializeRootResources(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax

  result = a1[48];
  if ( (result & 2) != 0 )
  {
    PciFpbArbiterInitialize(a1, a2, a1 + 14);
    return PciFpbAddBusNumberRangeToRoot(
             a1,
             (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL) + 1,
             (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 296LL));
  }
  return result;
}
