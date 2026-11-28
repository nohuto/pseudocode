/*
 * XREFs of NtfsCopyReadA @ 0x1C00CF470
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A040 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00115A4 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsCopyReadA(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  char v10; // r14
  LONGLONG v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  _SLIST_ENTRY **v14; // rsi
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // r14
  char v20; // al
  LONGLONG v21; // rax
  bool v22; // cc
  LARGE_INTEGER *v23; // rbx
  __int64 v24; // r8
  _FILE_OBJECT *v25; // r12
  __int64 v26; // rdx
  __int16 v27; // r8
  _FILE_OBJECT *v28; // rcx
  __int16 v29; // r9
  __int64 v30; // r9
  char v33[6]; // [rsp+42h] [rbp-286h] BYREF
  _SLIST_ENTRY **v34; // [rsp+48h] [rbp-280h] BYREF
  LARGE_INTEGER *v35; // [rsp+50h] [rbp-278h]
  _FILE_OBJECT *v36; // [rsp+58h] [rbp-270h]
  __int64 v37; // [rsp+60h] [rbp-268h]
  __int64 v38; // [rsp+68h] [rbp-260h]
  __int64 v39; // [rsp+70h] [rbp-258h]
  __int64 v40; // [rsp+78h] [rbp-250h]
  __int64 v41; // [rsp+80h] [rbp-248h]
  __int64 v42; // [rsp+88h] [rbp-240h]
  _QWORD v43[2]; // [rsp+90h] [rbp-238h] BYREF
  LONGLONG v44; // [rsp+A0h] [rbp-228h]
  char v45; // [rsp+B0h] [rbp-218h] BYREF

  v7 = a3;
  v35 = a2;
  v36 = a1;
  v38 = a6;
  v33[0] = 0;
  v10 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return 1;
    }
    v34 = (_SLIST_ENTRY **)&v45;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v7 )
    {
      v11 = v7 + a2->QuadPart;
      v12 = *((_QWORD *)a1 + 3);
      v40 = v12;
      v39 = *((_QWORD *)a1 + 4);
      if ( (*(_DWORD *)(v12 + 496) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        NtfsInitializeIrpContext(0LL, 1, 1, &v34);
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
        v14 = v34;
        v34[8] = (_SLIST_ENTRY *)v13;
        if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
          *((_DWORD *)v14 + 3) |= 0x100000u;
        else
          *((_DWORD *)v14 + 3) &= ~0x100000u;
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
          && (*(_DWORD *)(v12 + 496) & 0x20) == 0
          && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 184) & 8) != 0)
          && *(_DWORD *)(v12 + 240) == 128
          && !*(_DWORD *)(v12 + 432) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3866812LL);
          *(_DWORD *)a7 = -1073740646;
          *(_QWORD *)(a7 + 8) = 0LL;
          v14 = v34;
          goto LABEL_88;
        }
        if ( a4 )
          FsRtlIncrementCcFastReadWait();
        else
          FsRtlIncrementCcFastReadNoWait();
        if ( !*(_QWORD *)(v12 + 16) || !NtfsAcquirePagingShared((__int64)v14, v12, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_88:
          v16 = 0;
LABEL_89:
          NtfsCleanupIrpContext((__int64)v14, 0);
          KeLeaveCriticalRegion();
          return v16;
        }
        v15 = *(_QWORD *)(v12 + 512);
        if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0
          || *((_QWORD *)a1 + 5) != *(_QWORD *)(v12 + 272) + 16LL )
        {
          v16 = 0;
LABEL_84:
          if ( *(_WORD *)v12 != 1794 )
            v12 = *(_QWORD *)(v12 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
          goto LABEL_89;
        }
        v17 = v12 + 104;
        v37 = v12 + 104;
        if ( v11 <= *(_QWORD *)(v12 + 40) )
        {
          v37 = v12 + 104;
        }
        else
        {
          FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
          v10 = 1;
          v17 = v12 + 104;
        }
        v41 = v17;
        v42 = v12 + 144;
        NtfsGetScbFileSizes(v12, v43, v10);
        if ( v11 > v44 )
        {
          while ( !v10 )
          {
            FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
            v10 = 1;
            NtfsGetScbFileSizes(v12, v43, 1);
            if ( v11 <= v44 )
              goto LABEL_36;
          }
          NtfsGetIoAtEof((__int64)v14, v12, v35->QuadPart, v7, 1, v33);
        }
LABEL_36:
        v18 = v10 == 0;
        v19 = v37;
        if ( !v18 )
          FsRtlReleaseHeaderMutex(v37, v12 + 144);
        if ( !*((_QWORD *)v36 + 6)
          || (v20 = *(_BYTE *)(v12 + 5)) == 0
          || v20 == 2 && !NtfsFastIoCheckIfPossibleInternal((int)v14, v36, v35, v7, a5, 1) )
        {
          FsRtlIncrementCcFastReadNotPossible();
          v16 = 0;
LABEL_82:
          if ( v33[0] )
          {
            FsRtlReleaseEofLock(v19, v12 + 144);
            v14[7] = 0LL;
          }
          goto LABEL_84;
        }
        v21 = *(_QWORD *)(v12 + 32);
        v22 = v11 <= v21;
        v23 = v35;
        if ( !v22 )
        {
          if ( v35->QuadPart >= v21 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3866963LL);
            *(_DWORD *)a7 = -1073741807;
            *(_QWORD *)(a7 + 8) = 0LL;
            v16 = 1;
            v14 = v34;
            goto LABEL_82;
          }
          LODWORD(v7) = v21 - v35->QuadPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        *(_DWORD *)a7 = 0;
        v24 = (unsigned int)v7;
        v25 = v36;
        v16 = CcCopyReadEx(v36, v23, v24, a4, v38, a7, 0LL);
        if ( !v16 )
        {
LABEL_80:
          IoSetTopLevelIrp(0LL);
          goto LABEL_82;
        }
        v26 = *(_QWORD *)(v12 + 168);
        v27 = *(_WORD *)(*(_QWORD *)(v26 + 104) + 4LL);
        if ( v39
          && (*(_DWORD *)(v39 + 4) & 0x40) == 0
          && ((dword_1C009075C & 1) == 0 || (v27 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
        {
          v28 = (_FILE_OBJECT *)MEMORY[0xFFFFF78000000014];
          v36 = (_FILE_OBJECT *)MEMORY[0xFFFFF78000000014];
          v29 = *(_WORD *)(*(_QWORD *)(v26 + 104) + 4LL);
          if ( (v29 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v26 + 104) + 4LL), 0xFFF8u);
            v28 = v36;
            if ( (v29 & 2) != 0 )
              *(_QWORD *)(v26 + 136) = v36;
            if ( (v29 & 4) != 0 )
              *(_QWORD *)(v26 + 144) = v28;
            if ( (v29 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (v29 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
              *(_QWORD *)(v26 + 192) = v28;
          }
          if ( (v27 & 1) == 0 )
            *(_QWORD *)(v26 + 192) = v28;
        }
        else
        {
          if ( (v27 & 7) == 0 )
          {
LABEL_79:
            *((_DWORD *)v25 + 20) |= 0x80000u;
            *((_QWORD *)v25 + 13) = v35->QuadPart + *(_QWORD *)(a7 + 8);
            goto LABEL_80;
          }
          v30 = MEMORY[0xFFFFF78000000014];
          if ( (*(_WORD *)(*(_QWORD *)(v26 + 104) + 4LL) & 7) != 0 )
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v26 + 104) + 4LL), 0xFFF8u);
          if ( (v27 & 2) != 0 )
            *(_QWORD *)(v26 + 136) = v30;
          if ( (v27 & 4) != 0 )
            *(_QWORD *)(v26 + 144) = v30;
          if ( (v27 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (v27 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
            *(_QWORD *)(v26 + 192) = v30;
        }
        v14 = v34;
        goto LABEL_79;
      }
    }
  }
  return 0;
}
