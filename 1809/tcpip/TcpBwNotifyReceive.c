/*
 * XREFs of TcpBwNotifyReceive @ 0x1C0030D40
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 */

char __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  unsigned int LockArray_high; // ecx
  __int64 v5; // rsi
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  KSPIN_LOCK v8; // rbx
  __int64 v9; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    LODWORD(v8) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1, a2);
  }
  TcpBwManageTrackedData(a1, (unsigned int *)v5, v8);
  LOBYTE(v9) = *(_BYTE *)(a1 + 664);
  if ( (v9 & 0x80u) != 0LL )
  {
    v9 = *(_QWORD *)(v5 + 32);
    *(_DWORD *)(v9 + 4LL * *(unsigned __int8 *)(v5 + 17)) += a2;
  }
  return v9;
}
