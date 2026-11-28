/*
 * XREFs of PciFpbFdopInitializeRootResources @ 0x1C005A264
 * Callers:
 *     PciFpbFdopInitializeNode @ 0x1C005A148 (PciFpbFdopInitializeNode.c)
 * Callees:
 *     PciFpbAddBusNumberRangeToRoot @ 0x1C005AA9C (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbArbiterInitialize @ 0x1C005AC18 (PciFpbArbiterInitialize.c)
 */

__int64 __fastcall PciFpbFdopInitializeRootResources(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  result = *((unsigned int *)a1 + 50);
  if ( (result & 2) != 0 )
  {
    PciFpbArbiterInitialize(a1, a2, a1 + 7);
    PciFpbAddBusNumberRangeToRoot(
      a1,
      (unsigned int)(unsigned __int8)*(_DWORD *)(*a1 + 244) + 1,
      (unsigned __int8)*(_DWORD *)(*a1 + 248));
    v4 = *a1;
    v5 = a1[18] & 0xFFFFFFFFFFFFF000uLL | ((unsigned __int64)*(unsigned int *)(*a1 + 656) >> 20);
    a1[18] = v5;
    v6 = v5 ^ (unsigned __int16)(v5 ^ HIWORD(*(_DWORD *)(v4 + 664))) & 0xF000;
    a1[18] = v6;
    result = v6 ^ (v6 ^ (*(_QWORD *)(v4 + 664) >> 16)) & 0xFFFFFFFF0000LL;
    a1[18] = result;
  }
  return result;
}
