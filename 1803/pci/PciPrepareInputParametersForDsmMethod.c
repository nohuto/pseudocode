/*
 * XREFs of PciPrepareInputParametersForDsmMethod @ 0x1C005701C
 * Callers:
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003E844 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003E8C8 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0040920 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0040A18 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0041F24 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0056FB8 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 * Callees:
 *     memset @ 0x1C000C840 (memset.c)
 */

_QWORD *__fastcall PciPrepareInputParametersForDsmMethod(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rax
  _QWORD *result; // rax

  memset(a1, 0, 0x40uLL);
  a1[2] = 64;
  *a1 = 1130980673;
  a1[1] = 1297302623;
  a1[3] = 4;
  a1[4] = 1048578;
  memcpy_s(a1 + 5, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  LOWORD(v7) = *((_WORD *)a1 + 9);
  if ( (unsigned __int16)v7 >= 4u )
    v7 = (unsigned __int16)v7;
  else
    v7 = 4LL;
  *(_DWORD *)((char *)a1 + v7 + 20) = 0x40000;
  *(_DWORD *)((char *)a1 + v7 + 24) = a4;
  *(_DWORD *)((char *)a1 + v7 + 32) = a3;
  *(_DWORD *)((char *)a1 + v7 + 28) = 0x40000;
  result = (_QWORD *)((char *)a1 + v7 + 36);
  *result = 262147LL;
  return result;
}
