/*
 * XREFs of TcpIsnProcessorAddHandler @ 0x1C0141A88
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C0131648 (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     TcpInitializeIsnProcessorHashData @ 0x1C00D74A0 (TcpInitializeIsnProcessorHashData.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r14
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 *v7; // rax
  unsigned int v8; // ebp
  __int64 v9; // r13
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rbx
  _QWORD *v13; // r12
  PVOID v14; // rax
  __int64 *v15; // rdx
  __int64 v16; // r8
  PVOID *v17; // rbx
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_d789ee106f45352428f5173e08c028da_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      v7 = (__int64 *)AfIsnListHead;
      v8 = 0;
      while ( v7 != &AfIsnListHead )
      {
        v7 = (__int64 *)*v7;
        ++v8;
      }
      _InterlockedDecrement(&dword_1C02064F8);
      KeLowerIrql(NewIrql);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_d789ee106f45352428f5173e08c028da_Traceguids,
          v8);
      }
      v9 = v8;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v8, 0x49706354u);
      v11 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 8LL * v8);
        LODWORD(v12) = 0;
        if ( v8 )
        {
          v13 = v11;
          while ( v2 >= 0 )
          {
            v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x254uLL, 0x49706354u);
            *v13 = v14;
            if ( v14 )
              v2 = TcpInitializeIsnProcessorHashData((__int64)v14);
            else
              v2 = -1073741801;
            LODWORD(v12) = v12 + 1;
            ++v13;
            if ( (unsigned int)v12 >= v8 )
            {
              if ( v2 < 0 )
                break;
              goto LABEL_48;
            }
          }
        }
        else
        {
LABEL_48:
          RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
          v15 = (__int64 *)AfIsnListHead;
          while ( v15 != &AfIsnListHead )
          {
            v16 = v15[3];
            v15 = (__int64 *)*v15;
            if ( !*(_QWORD *)(v16 + 8 * v3) )
            {
              v12 = (unsigned int)(v12 - 1);
              *(_QWORD *)(v16 + 8 * v3) = v11[v12];
              v11[v12] = 0LL;
            }
          }
          _InterlockedDecrement(&dword_1C02064F8);
          KeLowerIrql(NewIrql);
        }
        if ( v8 )
        {
          v17 = (PVOID *)v11;
          do
          {
            if ( *v17 )
              ExFreePoolWithTag(*v17, 0);
            ++v17;
            --v9;
          }
          while ( v9 );
        }
        ExFreePoolWithTag(v11, 0x49706354u);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_d789ee106f45352428f5173e08c028da_Traceguids,
          a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_d789ee106f45352428f5173e08c028da_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          v6 = *(_QWORD *)(i + 24);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_d789ee106f45352428f5173e08c028da_Traceguids,
              *(unsigned __int16 *)(i + 18));
            v6 = *(_QWORD *)(i + 24);
          }
          ExFreePoolWithTag(*(PVOID *)(v6 + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) = 0LL;
        }
      }
      _InterlockedDecrement(&dword_1C02064F8);
      KeLowerIrql(NewIrql);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_d789ee106f45352428f5173e08c028da_Traceguids, a2);
  }
  return 3221225485LL;
}
