/*
 * XREFs of SegLibPvtDeferredChecksumMdlChain @ 0x1C01BE5D4
 * Callers:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01BE538 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumTransport @ 0x1C01BEFD4 (SegLibPvtDeferredChecksumTransport.c)
 * Callees:
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0172CA8 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BD20C (BLFlushBatchOpContextEx.c)
 */

__int64 __fastcall SegLibPvtDeferredChecksumMdlChain(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v7; // rbx
  __int64 v8; // r15
  char v9; // r14
  int v11; // ebx
  char *v12; // rbp
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  const char *v16; // rbp
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // eax
  char v24; // r14
  __int16 *v25; // rdx
  __int16 *v26; // r8
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // cx
  __int16 v31; // ax
  __int16 v32; // ax
  bool v33; // zf
  __int16 v34; // ax
  __int16 v35; // ax
  _DWORD *v36; // rdx
  unsigned int v37; // ebx
  _DWORD *v38; // rax
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // r9
  volatile signed __int32 *v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  const char *v55; // rax
  unsigned int v58; // [rsp+88h] [rbp+30h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( !a5 )
  {
LABEL_2:
    v11 = 0;
    goto LABEL_82;
  }
  if ( a3 )
  {
    if ( (*(_BYTE *)(a3 + 10) & 5) != 0 )
      v12 = *(char **)(a3 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)a3, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( v12 )
    {
      v13 = *(_DWORD *)(v8 + 40);
      if ( v13 > (unsigned int)v7 )
      {
        v14 = a5;
        v15 = v13 - v7;
        v16 = &v12[v7];
        v58 = a5;
        while ( 1 )
        {
          v17 = v14;
          if ( v15 <= v14 )
            v17 = v15;
          v18 = *(_QWORD *)(a1 + 80);
          v19 = v18;
          if ( *(_BYTE *)(v18 + 1) == 1 && !*(_BYTE *)a1 )
          {
            v20 = *(unsigned int *)(a1 + 8);
            v21 = 0LL;
            *(_BYTE *)a1 = 1;
            if ( (_DWORD)v20 != -1 )
            {
              v22 = *(_QWORD *)(v18 + 24);
              if ( v22 )
                v21 = v22 + 20 * v20;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v21 + 16), 1u);
            v19 = *(_QWORD *)(a1 + 80);
          }
          v23 = *(_DWORD *)(v19 + 4);
          if ( v23 )
          {
            v36 = *(_DWORD **)(a1 + 32);
            v37 = v36[2];
            if ( v37 >= v36[3] )
            {
              v37 = 0;
              if ( *(_DWORD *)(a1 + 12) < v23
                && (v38 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v19 + 64)), (v36 = v38) != 0LL) )
              {
                *(_QWORD *)v38 = 0LL;
                v38[2] = 0;
                v39 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                *((_QWORD *)v38 + 2) = v38 + 6;
                v38[3] = v39;
                **(_QWORD **)(a1 + 32) = v38;
                v40 = *(_QWORD *)(a1 + 80);
                ++*(_DWORD *)(a1 + 12);
                *(_QWORD *)(a1 + 32) = v38;
                if ( *(_BYTE *)(v40 + 1) == 1 )
                {
                  v41 = *(unsigned int *)(a1 + 8);
                  v42 = 0LL;
                  if ( (_DWORD)v41 != -1 )
                  {
                    v43 = *(_QWORD *)(v40 + 24);
                    if ( v43 )
                      v42 = v43 + 20 * v41;
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v42 + 12), 1u);
                  v44 = *(unsigned int *)(a1 + 8);
                  v45 = 0LL;
                  if ( (_DWORD)v44 != -1 )
                  {
                    v46 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                    if ( v46 )
                      v45 = (volatile signed __int32 *)(v46 + 20 * v44);
                  }
                  _InterlockedAdd(v45, 1u);
                }
              }
              else
              {
                BLFlushBatchOpContextEx(a1, 1, 0LL);
                v36 = (_DWORD *)(a1 + 56);
              }
            }
            ++*(_DWORD *)(a1 + 16);
            ++v36[2];
            v47 = *(_QWORD *)(a1 + 80);
            if ( *(_BYTE *)(v47 + 1) == 1 )
            {
              v48 = *(unsigned int *)(a1 + 8);
              v49 = 0LL;
              if ( (_DWORD)v48 != -1 )
              {
                v50 = *(_QWORD *)(v47 + 24);
                if ( v50 )
                  v49 = v50 + 20 * v48;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v49 + 14), 1u);
              v51 = *(unsigned int *)(a1 + 8);
              v52 = 0LL;
              if ( (_DWORD)v51 != -1 )
              {
                v53 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v53 )
                  v52 = v53 + 20 * v51;
              }
              _InterlockedAdd((volatile signed __int32 *)(v52 + 4), 1u);
            }
            v54 = *((_QWORD *)v36 + 2);
            a3 = 3LL * v37;
            *(_QWORD *)(v54 + 8 * a3 + 8) = v16;
            *(_QWORD *)(v54 + 8 * a3) = a7;
            *(_DWORD *)(v54 + 8 * a3 + 16) = (16 * v17) | ((v9 != 0) + 6) & 0xF;
          }
          else
          {
            if ( *(_DWORD *)(a1 + 16) )
              BLFlushBatchOpContextEx(a1, 1, 0LL);
            if ( (*(_BYTE *)(a1 + 4) & 5) == 5 || (v24 = 0, (*(_DWORD *)(a1 + 4) & 6) == 6) )
              v24 = 1;
            v25 = *(__int16 **)(a1 + 48);
            if ( v25 && v25 != a7 )
            {
              if ( v24 )
              {
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                v26 = *(__int16 **)(a1 + 48);
                v27 = *v26;
                if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
                  v27 = __ROR2__(v27, 8);
                v28 = ~v27;
                if ( *(_BYTE *)(a1 + 40) && !v28 )
                  v28 = -1;
                *v26 = v28;
                *(_QWORD *)(a1 + 48) = 0LL;
                *(_DWORD *)(a1 + 44) = 0;
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
              }
              else
              {
                v29 = *v25;
                if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
                  v29 = __ROR2__(v29, 8);
                v30 = ~v29;
                if ( *(_BYTE *)(a1 + 40) && !v30 )
                  v30 = -1;
                *v25 = v30;
                *(_QWORD *)(a1 + 48) = 0LL;
                *(_DWORD *)(a1 + 44) = 0;
              }
            }
            *(_BYTE *)(a1 + 40) = a2;
            *(_QWORD *)(a1 + 48) = a7;
            if ( v24 )
            {
              (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
              if ( a7 < (__int16 *)v16 || a7 >= (__int16 *)&v16[v17] )
                v31 = *a7;
              else
                v31 = 0;
              v32 = tcpxsum(v31, v16, v17);
              *a7 = v32;
              if ( (v17 & 1) != 0 )
              {
                *a7 = __ROR2__(v32, 8);
                ++*(_DWORD *)(a1 + 44);
              }
              (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
            }
            else
            {
              if ( a7 < (__int16 *)v16 || (v34 = 0, a7 >= (__int16 *)&v16[v17]) )
                v34 = *a7;
              v35 = tcpxsum(v34, v16, v17);
              *a7 = v35;
              if ( (v17 & 1) != 0 )
              {
                *a7 = __ROR2__(v35, 8);
                ++*(_DWORD *)(a1 + 44);
              }
            }
            v9 = a2;
          }
          v33 = v58 == (_DWORD)v17;
          v14 = v58 - v17;
          v58 -= v17;
          if ( v33 )
            goto LABEL_2;
          v8 = *(_QWORD *)v8;
          if ( v8 )
          {
            if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
            {
              v16 = *(const char **)(v8 + 24);
            }
            else
            {
              v55 = (const char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
              v14 = v58;
              v16 = v55;
            }
            v15 = *(_DWORD *)(v8 + 40);
            if ( v16 )
              continue;
          }
          break;
        }
      }
    }
    v11 = -1073741670;
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_82:
  if ( v11 < 0 )
  {
    LOBYTE(a3) = 1;
    BLFlushBatchOpContextEx(a1, 0, a3);
  }
  return (unsigned int)v11;
}
