/*
 * XREFs of NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01C4B40
 * Callers:
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsRepairRedirect @ 0x1C0216E00 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsResizeCorruptionBuffer @ 0x1C01C9270 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_SelfHealingResult(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v10; // rsi
  unsigned int v11; // ebp
  __int64 v12; // rbx
  __int64 result; // rax

  v5 = *a1;
  v10 = *(unsigned int *)(*a1 + 4);
  v11 = *(_DWORD *)(*a1 + 4) - *a1 + *a1 + 36;
  v12 = v10 + *a1;
  result = NtfsResizeCorruptionBuffer(a1, v11);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v5 )
    {
      v5 = *a1;
      v12 = v10 + *a1;
    }
    *(_DWORD *)(v5 + 4) = v11;
    *(_QWORD *)(v12 + 28) = a5;
    result = (unsigned int)result;
    *(_DWORD *)v12 = 2359299;
    *(_QWORD *)(v12 + 4) = a2;
    *(_QWORD *)(v12 + 12) = a3;
    *(_QWORD *)(v12 + 20) = a4;
  }
  return result;
}
