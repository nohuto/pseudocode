/*
 * XREFs of IppInitiatePathOffloadComplete @ 0x1C015F228
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C016CA50 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C016D294 (IppInitiateNeighborOffload.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C016D724 (IppProcessPendingNeighborOffloadRequests.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C014E9E8 (IppGetNeighborFromPath.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C015F09C (IppChangePathOffloadMappingHelper.c)
 *     IppCleanupPathOffloadState @ 0x1C015F104 (IppCleanupPathOffloadState.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C015F570 (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C015F5BC (IppIsPathOffloadable.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C015F634 (IppProcessPendingPathOffloadRequests.c)
 *     IppUpdatePathOffloadHelper @ 0x1C015FBF0 (IppUpdatePathOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C016D7DC (IppTerminateNeighborOffload.c)
 */

void __fastcall IppInitiatePathOffloadComplete(_QWORD *P)
{
  _QWORD *v1; // rbp
  PVOID v2; // r14
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // r15
  PIO_WORKITEM *v6; // rbx
  int v7; // r12d
  __int64 v8; // rsi
  __int64 NeighborFromPath; // rbx
  signed __int32 v10; // r9d
  char v11; // r11
  char v12; // r10
  char v13; // r13
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  int v16; // edx
  __int64 i; // r8
  int v18; // eax
  int v19; // ecx
  signed __int32 v20; // edi
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // ebx
  char v24; // [rsp+70h] [rbp+8h]
  PIO_WORKITEM *Context; // [rsp+80h] [rbp+18h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = v1;
      v3 = v1 + 1;
      v1 = (_QWORD *)v1[1];
      *v3 = 0LL;
      v4 = *((_QWORD *)v2 + 7);
      v5 = *((_QWORD *)v2 + 2);
      *((_QWORD *)v2 + 2) = 0LL;
      v6 = (PIO_WORKITEM *)*((_QWORD *)v2 + 8);
      Context = v6;
      v26 = v4;
      if ( v4 )
      {
        v7 = *((_DWORD *)v2 + 6);
        v8 = v4 - 80;
        NeighborFromPath = IppGetNeighborFromPath(v4 - 80);
        do
        {
          v10 = *(_DWORD *)(v8 + 44);
          v11 = 0;
          v24 = 0;
          v12 = 0;
          v13 = 0;
          v14 = v10;
          if ( (v10 & 7) == 1 && v7 >= 0 )
          {
            if ( (v10 & 8) != 0 )
            {
              if ( (unsigned __int8)IppIsPathOffloadable(v8, NeighborFromPath) )
              {
                if ( NeighborFromPath == *(_QWORD *)(v8 + 96) )
                {
                  v11 = 1;
                  v15 = v10 & 0xFFFFFFF8 | 4;
                  v24 = 1;
                }
                else
                {
                  v12 = 1;
                  v15 = v10 & 0xFFFFFFF8 | 5;
                }
              }
              else
              {
                v13 = 1;
                v15 = v10 & 0xFFFFFFF8 | 6;
              }
              v14 = v15 & 0xFFFFFFF7;
            }
            else
            {
              v14 = v10 & 0xFFFFFFF8 | 2;
            }
          }
        }
        while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 44), v14 + 16, v10) );
        if ( v7 < 0 || v7 == 1073872900 )
        {
          v16 = 0;
          for ( i = v5; i; v16 = v19 )
          {
            v18 = *(_DWORD *)(i + 24);
            v19 = v16 + 1;
            i = *(_QWORD *)(i + 8);
            if ( v18 >= 0 )
              v19 = v16;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 44), -16 * v16);
        }
        if ( v11 )
        {
          IppUpdatePathOffloadHelper(v8, NeighborFromPath, v2);
        }
        else if ( v12 )
        {
          IppChangePathOffloadMappingHelper(v8);
        }
        else if ( v13 )
        {
          IppInvalidatePathOffloadHelper(v8, v2);
        }
        if ( NeighborFromPath )
          IppDereferenceNeighbor(NeighborFromPath);
        while ( 1 )
        {
          IppProcessPendingPathOffloadRequests(v8, (unsigned int)v7);
          do
          {
            v20 = *(_DWORD *)(v8 + 44);
            v21 = v20 - 16;
            if ( ((v20 - 16) & 0x7FFFFFF0) == 0 )
            {
              v22 = *(_DWORD *)(v8 + 44) & 7;
              if ( v22 == 2 )
              {
                v21 = v21 & 0xFFFFFFF8 | 3;
              }
              else if ( v22 == 1 )
              {
                IppCleanupPathOffloadState((_SLIST_HEADER *)v8);
                v21 &= 0xFFFFFFF8;
              }
            }
          }
          while ( v20 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 44), v21, v20) );
          v23 = v21 & 7;
          if ( v23 == 3 )
          {
            *(_BYTE *)v2 = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v8 + 96) + 8LL) + 40LL) + 88LL);
            *((_WORD *)v2 + 1) = 160;
            *((_DWORD *)v2 + 38) = 8;
            *((_QWORD *)v2 + 7) = v26;
            IppTerminateNeighborOffload(v2);
            goto LABEL_48;
          }
          if ( !v23 )
          {
            ExFreePoolWithTag(v2, 0);
            goto LABEL_48;
          }
          if ( v23 != 1 )
            break;
          _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 44), 0x10u);
        }
        if ( !v24 && !v13 )
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 64), (PSLIST_ENTRY)v2 + 2);
LABEL_48:
        if ( v5 )
          (*((void (__fastcall **)(__int64))Context[5] + 13))(v5);
        if ( !v23 )
          IppDereferenceNlClient(Context);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)v2 + 9) + 64LL), (PSLIST_ENTRY)v2 + 2);
        (*((void (__fastcall **)(__int64))v6[5] + 13))(v5);
      }
    }
    while ( v1 );
  }
}
