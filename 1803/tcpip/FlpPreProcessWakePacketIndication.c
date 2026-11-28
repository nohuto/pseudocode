/*
 * XREFs of FlpPreProcessWakePacketIndication @ 0x1C01952A4
 * Callers:
 *     FlStatus @ 0x1C007DBE0 (FlStatus.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     FlpAllocateNetBufferListForWakeIndication @ 0x1C01909E0 (FlpAllocateNetBufferListForWakeIndication.c)
 */

__int64 __fastcall FlpPreProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  ULONG v4; // r9d
  __int64 v7; // r8
  __int64 NetBufferListForWakeIndication; // rax

  v3 = 0LL;
  v4 = *(_DWORD *)(a2 + 148);
  if ( v4 >= *(unsigned __int8 *)(a1 + 984) )
  {
    if ( *(_DWORD *)(a1 + 1004) != 8 )
    {
      v7 = a2 + *(unsigned int *)(a2 + 152);
      if ( *(_WORD *)(v7 + 12) != *((_WORD *)&AddressFamilyInformation
                                  + 8 * (*(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) & 1)) )
        return v3;
      *(_DWORD *)a3 = *(_DWORD *)(v7 + 6);
      *(_WORD *)(a3 + 4) = *(_WORD *)(v7 + 10);
      *(_DWORD *)(a3 + 6) = *(_DWORD *)v7;
      *(_WORD *)(a3 + 10) = *(_WORD *)(v7 + 4);
      v4 = *(_DWORD *)(a2 + 148);
    }
    NetBufferListForWakeIndication = FlpAllocateNetBufferListForWakeIndication(
                                       (void *)(a2 + *(unsigned int *)(a2 + 152)),
                                       v4);
    v3 = NetBufferListForWakeIndication;
    if ( NetBufferListForWakeIndication )
      NetioAdvanceNetBuffer(
        *(struct _NET_BUFFER **)(NetBufferListForWakeIndication + 8),
        *(unsigned __int8 *)(a1 + 984));
  }
  return v3;
}
