/*
 * XREFs of ?ULongAdd@@YAJKKPEAK@Z @ 0x1801DF9B8
 * Callers:
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801E1D90 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongAdd(unsigned int a1, int a2, unsigned int *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax

  v3 = a1 + a2;
  v4 = -1;
  if ( v3 >= a1 )
    v4 = v3;
  result = v3 < a1 ? 0x80070216 : 0;
  *a3 = v4;
  return result;
}
