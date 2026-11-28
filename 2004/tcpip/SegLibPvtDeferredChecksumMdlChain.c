/*
 * XREFs of SegLibPvtDeferredChecksumMdlChain @ 0x1C01BBD94
 * Callers:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01BBCF4 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumTransport @ 0x1C01BC798 (SegLibPvtDeferredChecksumTransport.c)
 * Callees:
 *     tcpxsum @ 0x1C009FF00 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149738 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BA8A4 (BLFlushBatchOpContextEx.c)
 */

__int64 __fastcall SegLibPvtDeferredChecksumMdlChain(
        __int64 a1,
        char a2,
        struct _MDL *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7)
{
  unsigned int v7; // esi
  __int64 v8; // rbx
  struct _MDL *v9; // r12
  char *MappedSystemVa; // r15
  unsigned int ByteCount; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  const char *v15; // r15
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // eax
  char v23; // bp
  __int16 *v24; // rdx
  __int16 *v25; // r8
  __int16 v26; // cx
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // ax
  __int16 v31; // ax
  bool v32; // zf
  __int16 v33; // ax
  __int16 v34; // ax
  _DWORD *v35; // rdx
  unsigned int v36; // ebx
  _DWORD *v37; // rax
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  volatile signed __int32 *v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // ecx
  char v55; // cl
  const char *v56; // rax
  unsigned int v59; // [rsp+98h] [rbp+30h]

  v7 = 0;
  v8 = a4;
  v9 = a3;
  if ( a5 )
  {
    if ( !a3 )
    {
      v7 = -1073741811;
LABEL_82:
      BLFlushBatchOpContextEx(a1, 0, 1LL);
      return v7;
    }
    if ( (a3->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)a3->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( !MappedSystemVa || (ByteCount = v9->ByteCount, ByteCount <= (unsigned int)v8) )
    {
LABEL_81:
      v7 = -1073741670;
      goto LABEL_82;
    }
    v13 = a5;
    v14 = ByteCount - v8;
    v59 = a5;
    v15 = &MappedSystemVa[v8];
    while ( 1 )
    {
      v16 = v13;
      if ( v14 <= v13 )
        v16 = v14;
      v17 = *(_QWORD *)(a1 + 80);
      v18 = v17;
      if ( *(_BYTE *)(v17 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v19 = *(unsigned int *)(a1 + 12);
        v20 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v19 != -1 )
        {
          v21 = *(_QWORD *)(v17 + 24);
          if ( v21 )
            v20 = v21 + 20 * v19;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v20 + 16), 1u);
        v18 = *(_QWORD *)(a1 + 80);
      }
      v22 = *(_DWORD *)(v18 + 4);
      if ( v22 )
      {
        v35 = *(_DWORD **)(a1 + 32);
        v36 = v35[2];
        if ( v36 >= v35[3] )
        {
          v36 = 0;
          if ( *(_DWORD *)(a1 + 16) < v22
            && (v37 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v18 + 64)), (v35 = v37) != 0LL) )
          {
            *(_QWORD *)v37 = 0LL;
            v37[2] = 0;
            v38 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
            *((_QWORD *)v37 + 2) = v37 + 6;
            v37[3] = v38;
            **(_QWORD **)(a1 + 32) = v37;
            v39 = *(_QWORD *)(a1 + 80);
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v37;
            if ( *(_BYTE *)(v39 + 1) == 1 )
            {
              v40 = *(unsigned int *)(a1 + 12);
              v41 = 0LL;
              if ( (_DWORD)v40 != -1 )
              {
                v42 = *(_QWORD *)(v39 + 24);
                if ( v42 )
                  v41 = v42 + 20 * v40;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v41 + 12), 1u);
              v43 = *(unsigned int *)(a1 + 12);
              v44 = 0LL;
              if ( (_DWORD)v43 != -1 )
              {
                v45 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v45 )
                  v44 = (volatile signed __int32 *)(v45 + 20 * v43);
              }
              _InterlockedAdd(v44, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v35 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v35[2];
        v46 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v46 + 1) == 1 )
        {
          v47 = *(unsigned int *)(a1 + 12);
          v48 = 0LL;
          if ( (_DWORD)v47 != -1 )
          {
            v49 = *(_QWORD *)(v46 + 24);
            if ( v49 )
              v48 = v49 + 20 * v47;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v48 + 14), 1u);
          v50 = *(unsigned int *)(a1 + 12);
          v51 = 0LL;
          if ( (_DWORD)v50 != -1 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v52 )
              v51 = v52 + 20 * v50;
          }
          _InterlockedAdd((volatile signed __int32 *)(v51 + 4), 1u);
        }
        v53 = *((_QWORD *)v35 + 2);
        v54 = *(_DWORD *)(v53 + 24LL * v36 + 16);
        v55 = a2 ? v54 & 0xF0 | 7 : v54 & 0xF0 | 6;
        *(_QWORD *)(v53 + 24LL * v36 + 8) = v15;
        *(_QWORD *)(v53 + 24LL * v36) = a7;
        *(_DWORD *)(v53 + 24LL * v36 + 16) = (16 * v16) | v55 & 0xF;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 20) )
          BLFlushBatchOpContextEx(a1, 1, 0LL);
        if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v23 = 0, (*(_DWORD *)(a1 + 8) & 6) == 6) )
          v23 = 1;
        v24 = *(__int16 **)(a1 + 48);
        if ( v24 && v24 != a7 )
        {
          if ( v23 )
          {
            (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
            v25 = *(__int16 **)(a1 + 48);
            v26 = *v25;
            if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
              v26 = __ROR2__(v26, 8);
            v27 = ~v26;
            if ( *(_BYTE *)(a1 + 40) && !v27 )
              v27 = -1;
            *v25 = v27;
            *(_QWORD *)(a1 + 48) = 0LL;
            *(_DWORD *)(a1 + 44) = 0;
            (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
          }
          else
          {
            v28 = *v24;
            if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
              v28 = __ROR2__(v28, 8);
            v29 = ~v28;
            if ( *(_BYTE *)(a1 + 40) && !v29 )
              v29 = -1;
            *v24 = v29;
            *(_DWORD *)(a1 + 44) = 0;
          }
        }
        *(_QWORD *)(a1 + 48) = a7;
        *(_BYTE *)(a1 + 40) = a2 != 0;
        if ( v23 )
        {
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
          if ( a7 < (__int16 *)v15 || (v30 = 0, a7 >= (__int16 *)&v15[v16]) )
            v30 = *a7;
          v31 = tcpxsum(v30, v15, v16);
          *a7 = v31;
          if ( (v16 & 1) != 0 )
          {
            *a7 = __ROR2__(v31, 8);
            ++*(_DWORD *)(a1 + 44);
          }
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        }
        else
        {
          if ( a7 < (__int16 *)v15 || (v33 = 0, a7 >= (__int16 *)&v15[v16]) )
            v33 = *a7;
          v34 = tcpxsum(v33, v15, v16);
          *a7 = v34;
          if ( (v16 & 1) != 0 )
          {
            *a7 = __ROR2__(v34, 8);
            ++*(_DWORD *)(a1 + 44);
          }
        }
      }
      v32 = v59 == (_DWORD)v16;
      v13 = v59 - v16;
      v59 -= v16;
      if ( v32 )
        break;
      v9 = v9->Next;
      if ( v9 )
      {
        if ( (v9->MdlFlags & 5) != 0 )
        {
          v15 = (const char *)v9->MappedSystemVa;
        }
        else
        {
          v56 = (const char *)MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000000u);
          v13 = v59;
          v15 = v56;
        }
        v14 = v9->ByteCount;
        if ( v15 )
          continue;
      }
      goto LABEL_81;
    }
  }
  return v7;
}
