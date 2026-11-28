/*
 * XREFs of IppUpdatePathOffloadComplete @ 0x1C015F9B4
 * Callers:
 *     IpFlcUpdateNeighborOffloadComplete @ 0x1C016D0B0 (IpFlcUpdateNeighborOffloadComplete.c)
 * Callees:
 *     IppReferencePath @ 0x1C002EEB8 (IppReferencePath.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C014E9E8 (IppGetNeighborFromPath.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C015F570 (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C015F5BC (IppIsPathOffloadable.c)
 *     IppUpdatePathOffloadHelper @ 0x1C015FBF0 (IppUpdatePathOffloadHelper.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016D418 (IppInitiateNeighborOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C016D7DC (IppTerminateNeighborOffload.c)
 *     IppTerminateNeighborOffloadHelper @ 0x1C016D900 (IppTerminateNeighborOffloadHelper.c)
 */

void __fastcall IppUpdatePathOffloadComplete(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdx
  _QWORD *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rbx
  _SLIST_HEADER *v8; // rcx
  __int64 v9; // rsi
  ULONGLONG Region; // rbx
  int v11; // r12d
  __int64 NeighborFromPath; // rbp
  signed __int32 v13; // r9d
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+98h] [rbp+10h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h]

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = (_QWORD *)(v1 + 8);
      v4 = v1;
      v1 = *(_QWORD *)(v1 + 8);
      *v3 = 0LL;
      v5 = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      v6 = *(_QWORD *)(v2 + 56);
      v7 = *(_QWORD *)(v2 + 64);
      v8 = *(_SLIST_HEADER **)(v2 + 72);
      v21 = v7;
      if ( v6 )
      {
        v9 = v6 - 80;
        if ( v8 )
        {
          Region = v8->Region;
          v19 = 0LL;
          IppTerminateNeighborOffloadHelper(v8, 0LL, &v19);
          if ( v19 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(Region + 112) + 24LL) + 104LL))(*(_QWORD *)(Region + 104));
        }
        v11 = *(_DWORD *)(v4 + 24);
        NeighborFromPath = IppGetNeighborFromPath(v6 - 80);
        do
        {
          v13 = *(_DWORD *)(v9 + 44);
          v14 = v13;
          if ( (v13 & 0x7FFFFFF0) != 0 )
          {
            if ( (v13 & 8) != 0 )
            {
              if ( IppIsPathOffloadable(v6 - 80, NeighborFromPath) && v11 >= 0 )
              {
                if ( NeighborFromPath != *(_QWORD *)(v9 + 96) )
                  v14 = v14 & 0xFFFFFFF8 | 5;
              }
              else
              {
                v14 = v14 & 0xFFFFFFF8 | 6;
              }
              v15 = v14 & 0xFFFFFFF7;
            }
            else
            {
              v15 = v13 & 0xFFFFFFF8 | 2;
            }
          }
          else
          {
            v15 = v13 & 0xFFFFFFF8 | 3;
          }
        }
        while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 44), v15, v13) );
        v16 = v15 & 7;
        switch ( v16 )
        {
          case 3:
            *(_BYTE *)v4 = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v9 + 96) + 8LL) + 40LL) + 88LL);
            *(_WORD *)(v4 + 2) = 160;
            *(_DWORD *)(v4 + 152) = 8;
            *(_QWORD *)(v4 + 56) = v6;
            IppTerminateNeighborOffload(v4);
            break;
          case 4:
            IppUpdatePathOffloadHelper(v6 - 80, NeighborFromPath, v4);
            break;
          case 6:
            IppInvalidatePathOffloadHelper(v6 - 80, v4);
            break;
          default:
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v9 + 64), (PSLIST_ENTRY)(v4 + 32));
            if ( v16 == 5 )
            {
              IppReferencePath(v6 - 80);
              v17 = *(_QWORD *)(NeighborFromPath + 8);
              v20 = 0LL;
              v18 = 0LL;
              IppInitiateNeighborOffloadHelper(NeighborFromPath, 0, v6 - 80, (unsigned int)&v18, (__int64)&v20);
              if ( v20 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v17 + 112) + 24LL) + 96LL))(*(_QWORD *)(v17 + 104));
            }
            break;
        }
        if ( NeighborFromPath )
          IppDereferenceNeighbor(NeighborFromPath);
        v7 = v21;
      }
      else
      {
        ExpInterlockedPushEntrySList(v8 + 4, (PSLIST_ENTRY)(v2 + 32));
      }
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 40) + 120LL))(v5);
    }
    while ( v1 );
  }
}
