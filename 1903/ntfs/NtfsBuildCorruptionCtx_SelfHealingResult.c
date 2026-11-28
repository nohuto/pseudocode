/*
 * XREFs of NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01D7194
 * Callers:
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     NtfsRepairRedirect @ 0x1C022376C (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsResizeCorruptionBuffer @ 0x1C01DB728 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_SelfHealingResult(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  unsigned int v12; // esi
  __int64 result; // rax

  v5 = *a1;
  v10 = *(unsigned int *)(*a1 + 4);
  v11 = v10 + *a1;
  v12 = v10 + *(_DWORD *)a1 - *a1 + 36;
  result = NtfsResizeCorruptionBuffer(a1, v12);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v5 )
    {
      v5 = *a1;
      v11 = v10 + *a1;
    }
    *(_DWORD *)(v5 + 4) = v12;
    *(_QWORD *)(v11 + 28) = a5;
    result = (unsigned int)result;
    *(_DWORD *)v11 = 2359299;
    *(_QWORD *)(v11 + 4) = a2;
    *(_QWORD *)(v11 + 12) = a3;
    *(_QWORD *)(v11 + 20) = a4;
  }
  return result;
}
