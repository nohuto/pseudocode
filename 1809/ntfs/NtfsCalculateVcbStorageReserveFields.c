/*
 * XREFs of NtfsCalculateVcbStorageReserveFields @ 0x1C021C7D8
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 */

_QWORD *__fastcall NtfsCalculateVcbStorageReserveFields(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  int v4; // r14d
  _QWORD *v5; // rbx
  unsigned __int8 *v6; // r15
  unsigned int v7; // r12d
  unsigned int *v8; // r13
  _QWORD *result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx

  v1 = a1[1188];
  a1[1236] = 0LL;
  v3 = 15LL;
  if ( v1 )
  {
    v4 = 1;
    v5 = a1 + 1205;
    v6 = (unsigned __int8 *)(v1 + *(unsigned __int16 *)(v1 + 8));
    v7 = 0;
    v8 = (unsigned int *)(v1 + *(unsigned __int16 *)(v1 + 4));
    do
    {
      result = (_QWORD *)*(unsigned __int8 *)(v1 + 7);
      if ( v7 < (unsigned int)result && (result = (_QWORD *)*v6, (_DWORD)result == v4) )
      {
        v10 = v5[16] + *v8;
        *(v5 - 16) = v6;
        *v5 = v8;
        v11 = *((unsigned int *)v6 + 2) - v10;
        if ( v11 <= 0 )
          v11 = 0LL;
        v5[32] = v11;
        a1[1236] += v11;
        v6 += *(unsigned __int16 *)(v1 + 10);
        v8 = (unsigned int *)((char *)v8 + *(unsigned __int16 *)(v1 + 12));
        result = (_QWORD *)EvaluateCurrentState((_DWORD **)&g_Feature_269909307_63134618_FeatureDescriptorDetails);
        if ( (_DWORD)result )
          ++v7;
      }
      else
      {
        *(v5 - 16) = 0LL;
        *v5 = 0LL;
        v5[16] = 0LL;
        v5[32] = 0LL;
      }
      ++v4;
      ++v5;
    }
    while ( v4 <= 15 );
  }
  else
  {
    result = a1 + 1205;
    do
    {
      *(result - 16) = 0LL;
      *result = 0LL;
      result[16] = 0LL;
      result[32] = 0LL;
      ++result;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
