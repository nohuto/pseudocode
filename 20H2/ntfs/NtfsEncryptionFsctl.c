/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C02167C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00065DC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001701C (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DF4C (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, unsigned __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v14; // r12
  volatile void *v15; // rax
  unsigned int v16; // ecx
  int v17; // r12d
  __int64 v18; // rbx
  BOOLEAN v19; // di
  unsigned int i; // eax
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  _QWORD *v27; // rax
  _BYTE v29[3]; // [rsp+E1h] [rbp-B7h] BYREF
  unsigned int v30; // [rsp+E4h] [rbp-B4h]
  int v31; // [rsp+E8h] [rbp-B0h]
  unsigned int Length; // [rsp+ECh] [rbp-ACh] BYREF
  unsigned int Length_4; // [rsp+F0h] [rbp-A8h]
  int v34; // [rsp+F4h] [rbp-A4h]
  __int64 v35; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+100h] [rbp-98h]
  __int64 v37; // [rsp+108h] [rbp-90h] BYREF
  __int64 v38; // [rsp+110h] [rbp-88h] BYREF
  __int64 v39; // [rsp+118h] [rbp-80h] BYREF
  __int64 v40; // [rsp+120h] [rbp-78h]
  __int64 v41; // [rsp+128h] [rbp-70h]
  PVOID v42; // [rsp+130h] [rbp-68h]
  volatile void *v43; // [rsp+138h] [rbp-60h]
  __int64 (__fastcall *v44)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, _BYTE *, __int64, char *, __int64); // [rsp+140h] [rbp-58h]
  __int64 v45; // [rsp+148h] [rbp-50h]
  __int64 v46; // [rsp+150h] [rbp-48h]
  char v47; // [rsp+1A8h] [rbp+10h] BYREF
  char v48; // [rsp+1B0h] [rbp+18h]
  char v49; // [rsp+1B8h] [rbp+20h] BYREF

  v30 = 0;
  v35 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  v41 = *(_QWORD *)(a2 + 184);
  v5 = v41;
  v47 = 0;
  v29[0] = 0;
  LOBYTE(v2) = 0;
  v31 = v2;
  v48 = 0;
  v49 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v35,
                       &v38,
                       (__int64)&v39,
                       (__int64)&v37,
                       0)
     - 2 > 1
    || (v7 = v39, (*(_DWORD *)(v39 + 184) & 0x80000) != 0) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193327LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193328LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( *(_BYTE *)(v35 + 778) < 2u )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1193337LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193338LL;
    goto LABEL_95;
  }
  v10 = v37;
  if ( v37 && (*(_DWORD *)(v37 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193349LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193350LL;
    goto LABEL_95;
  }
  v11 = v38;
  v12 = *(_QWORD *)(v38 + 320);
  if ( !v12 )
    goto LABEL_22;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
  v13 = *(_QWORD *)(v11 + 320);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
    v8 = -1072103362;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 1193368LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193369LL;
    goto LABEL_95;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
LABEL_22:
  v14 = NtfsMapUserBuffer(a2, 16);
  v42 = v14;
  Length = *(_DWORD *)(v5 + 8);
  v15 = *(volatile void **)(v5 + 32);
  v43 = v15;
  v16 = *(_DWORD *)(v5 + 16);
  v36 = v16;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v15, v16, 1u);
    ProbeForWrite(v14, Length, 1u);
  }
  v17 = 0;
  if ( !*(_QWORD *)(v11 + 112) )
    goto LABEL_46;
  v18 = 0LL;
  v19 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v18 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v18 = *(_QWORD *)(v11 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v18 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2168LL)) )
    {
      if ( v19 )
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_37;
    }
    if ( v19 )
      break;
LABEL_37:
    v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
    if ( !v19 )
      goto LABEL_45;
  }
  Length_4 = 0;
  for ( i = 0; ; ++i )
  {
    Length_4 = i;
    if ( i >= 2 )
      break;
    v21 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v21 || v21 == v11 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v11;
      break;
    }
  }
LABEL_45:
  LOBYTE(v2) = v31;
LABEL_46:
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v23 = *(_DWORD *)(v7 + 240);
  if ( v23 == 128 )
  {
    v2 = (unsigned __int8)v2;
    if ( *(_QWORD *)(v7 + 600) == -1LL )
      v2 = 1;
    v31 = v2;
    v48 = v2;
  }
  v24 = *(_DWORD *)(v7 + 496);
  if ( (v24 & 0x10000) != 0 )
    v25 = 3221226094LL;
  else
    v25 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v30 = v25;
  if ( (int)v25 >= 0 )
  {
    v45 = *(_QWORD *)(v7 + 488);
    v46 = v45;
    v44 = (__int64 (__fastcall *)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, _BYTE *, __int64, char *, __int64))qword_1C00963C8;
    if ( qword_1C00963C8 )
    {
      v34 = 0;
      v40 = 0LL;
      if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 )
      {
        v17 = 2;
        v34 = 2;
        if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
          v17 = 3;
        v34 = v17;
      }
      if ( v35 )
        v40 = *(_QWORD *)(v35 + 224);
      v26 = v44(
              v43,
              v36,
              v42,
              &Length,
              v17,
              *(unsigned __int16 *)(v37 + 104),
              (*(_DWORD *)(v35 + 4) >> 25) & 1,
              *(_DWORD *)(v41 + 24),
              v38,
              *(_QWORD *)(a1 + 104),
              a1,
              v35 - 336,
              v40,
              v7,
              v23 == 160,
              1,
              *(_QWORD *)(v11 + 208) + 28LL,
              v7 + 248,
              v31,
              *(int *)(v7 + 184) < 0,
              v35 + 24,
              &v47,
              v29,
              v7 + 500,
              &v49,
              v7 + 488);
      v30 = v26;
      if ( v26 < 0 )
        NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
      v27 = (_QWORD *)(v7 + 488);
      if ( v45 )
      {
        if ( !*v27 && *(int *)(v7 + 184) < 0 )
          _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0x7FFFFFFFu);
      }
      else if ( *v27 )
      {
        *(_DWORD *)(v7 + 184) &= ~0x1000000u;
      }
      if ( v47 && *(int *)(v7 + 184) >= 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x80000000);
      *(_QWORD *)(a2 + 56) = Length;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1193564LL);
      v30 = -1073741808;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    NtfsCleanupTransaction(a1, v30, 1);
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v25, 1193449LL);
  }
  v8 = v30;
  if ( NtfsStatusDebugFlags
    && v30 != 294
    && v30
    && v30 - 298 > 1
    && v30 < 0xFFFFFFED
    && v30 != -1073741608
    && v30 != -1073741802
    && v30 + 2147483643 > 1
    && v30 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v30, 1193584LL);
  }
  LOBYTE(v22) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, v22, (v8 & 0x80000000) == 0);
  return v8;
}
