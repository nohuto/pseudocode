/*
 * XREFs of IppNotifyDad @ 0x1C015B888
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

void __fastcall IppNotifyDad(__int64 a1, unsigned int a2, int a3, __int64 a4, size_t Size)
{
  __int64 v6; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char *PoolWithTag; // rdi
  __int64 v12; // r8
  const wchar_t *v13; // r9
  struct _IO_WORKITEM *WorkItem; // r14
  _BYTE *v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  _BYTE *v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // rdx

  v6 = a2;
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
  if ( (unsigned int)(v10 - LastDadTickTime) >= 0x258 || !LastDadTickTime )
  {
    LastDadTickTime = v10;
    if ( !(_DWORD)v10 )
      LastDadTickTime = -1;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        if ( (_DWORD)v6 )
        {
          v15 = PoolWithTag + 8;
          v16 = a1 - (_QWORD)PoolWithTag;
          v17 = v6;
          do
          {
            *v15 = v15[v16 - 8];
            ++v15;
            --v17;
          }
          while ( v17 );
        }
        if ( a4 )
        {
          if ( (_DWORD)Size )
          {
            v18 = PoolWithTag + 24;
            v19 = a4 - (_QWORD)PoolWithTag;
            v20 = (unsigned int)Size;
            do
            {
              *v18 = v18[v19 - 24];
              ++v18;
              --v20;
            }
            while ( v20 );
          }
        }
        else if ( (_DWORD)Size )
        {
          memset(PoolWithTag + 24, 0, (unsigned int)Size);
        }
        *(_QWORD *)PoolWithTag = WorkItem;
        *((_DWORD *)PoolWithTag + 15) = v6;
        *((_DWORD *)PoolWithTag + 16) = Size;
        *((_DWORD *)PoolWithTag + 17) = -1073737625;
        *((_DWORD *)PoolWithTag + 14) = a3;
        IoQueueWorkItem(WorkItem, IppNotifyDadWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          v13 = L"DAD notify workitem (IPNG)";
          goto LABEL_9;
        }
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      v13 = L"DAD notify context (IPNG)";
LABEL_9:
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v13);
    }
  }
}
