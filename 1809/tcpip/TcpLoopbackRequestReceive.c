/*
 * XREFs of TcpLoopbackRequestReceive @ 0x1C013FDA8
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C0020A70 (TcpTlConnectionReceive.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C013F04C (TcpDeliverLoopbackDataToClient.c)
 */

__int64 __fastcall TcpLoopbackRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  PKSPIN_LOCK v3; // rbp
  KIRQL v5; // r15
  int v6; // ecx
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  _QWORD *v9; // rdi

  v3 = SpinLock + 55;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (SpinLock[15] & 2) != 0 )
  {
    v6 = *((_DWORD *)SpinLock + 29);
    if ( (v6 & 0x200) != 0 )
    {
      v7 = -1073741299;
    }
    else if ( (v6 & 0x400) != 0 || (v6 & 0x100) == 0 )
    {
      v7 = -1073741247;
    }
    else
    {
      v7 = 0;
      *(_QWORD *)(a2 + 48) = 0LL;
    }
  }
  else
  {
    v8 = (_QWORD *)FsbAllocateAtDpcLevel(qword_1C0207408);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, 0x40uLL);
      *v9 = *(_QWORD *)a2;
      v9[1] = *(_QWORD *)(a2 + 8);
      *((_DWORD *)v9 + 6) = *(_DWORD *)(a2 + 16);
      v9[2] = *(_QWORD *)(a2 + 24);
      *((_DWORD *)v9 + 7) = *(_DWORD *)(a2 + 32);
      v9[4] = *(_QWORD *)(a2 + 40);
      v9[6] = 0LL;
      if ( v3[1] )
        *(_QWORD *)(v3[2] + 56) = v9;
      else
        v3[1] = (KSPIN_LOCK)v9;
      v3[2] = (KSPIN_LOCK)v9;
      TcpDeliverLoopbackDataToClient(SpinLock, (__int64)v3);
      v7 = 259;
    }
    else
    {
      v7 = -1073741801;
    }
  }
  KeReleaseSpinLock(SpinLock, v5);
  return v7;
}
