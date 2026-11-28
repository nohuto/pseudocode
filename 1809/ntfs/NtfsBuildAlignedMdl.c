/*
 * XREFs of NtfsBuildAlignedMdl @ 0x1C0041684
 * Callers:
 *     NtfsNonCachedNonAlignedIo @ 0x1C0042A60 (NtfsNonCachedNonAlignedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  struct _MDL *v9; // r13
  _QWORD *v10; // r14
  unsigned __int64 v11; // r8
  __int128 v12; // rdi
  unsigned __int64 MappedSystemVa; // r12
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rsi
  int v19; // r8d
  PMDL Mdl; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r15
  struct _MDL *v23; // r13
  CSHORT v24; // ax
  PVOID v25; // rax
  __int64 v26; // rdx
  _QWORD *result; // rax
  __int64 v28; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-88h]
  char *PoolWithTag; // [rsp+38h] [rbp-80h]
  unsigned __int64 v31; // [rsp+40h] [rbp-78h]
  void *v32; // [rsp+48h] [rbp-70h]
  PMDL v33; // [rsp+50h] [rbp-68h]
  _QWORD *v34; // [rsp+58h] [rbp-60h]
  __int64 v35; // [rsp+60h] [rbp-58h]
  unsigned __int64 v36; // [rsp+68h] [rbp-50h]
  struct _MDL *v37; // [rsp+70h] [rbp-48h]
  __int64 *v38; // [rsp+78h] [rbp-40h]

  v38 = &v28;
  v34 = 0LL;
  PoolWithTag = 0LL;
  v33 = 0LL;
  v9 = *(struct _MDL **)(a2 + 8);
  v37 = v9;
  *a7 = 0LL;
  v10 = ExAllocateFromNPagedLookasideList(&NtfsAlignedMdlContextLookasideList);
  v34 = v10;
  *((_QWORD *)&v12 + 1) = a4 & -a6;
  v11 = a5;
  v29 = a5;
  *(_QWORD *)&v12 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v12 == __PAIR128__(a4, a5 + a4) )
    local_unwind_0();
  if ( (v9->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (unsigned __int64)v9->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v9,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v9->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
    v11 = v29;
  }
  if ( !MappedSystemVa )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 797059LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797059LL);
  }
  v14 = MappedSystemVa - a4 + *((_QWORD *)&v12 + 1);
  v32 = (void *)v14;
  LODWORD(v35) = MappedSystemVa - a4 + DWORD2(v12);
  v15 = v11 + MappedSystemVa;
  v16 = MappedSystemVa - a4 + v12;
  v29 = v16;
  v31 = v16;
  if ( (__int64)v12 <= *((__int64 *)&v12 + 1)
    || (__int64)v12 > *(_QWORD *)(a3 + 24)
    || (__int64)(v12 - *((_QWORD *)&v12 + 1)) > 0xFFFFFFFFLL
    || v14 > MappedSystemVa
    || v15 <= MappedSystemVa
    || v16 < v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 797078LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 797078LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL) + 8LL) + 152LL) & (unsigned int)v14) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226612LL, 797088LL);
    NtfsRaiseStatusInternal(a1, -1073740684, 0, 0, 797088LL);
  }
  if ( v14 >= MappedSystemVa )
    v17 = 0LL;
  else
    v17 = ((((_WORD)MappedSystemVa - (_WORD)a4 + WORD4(v12)) & 0xFFF) - (*((_QWORD *)&v12 + 1) - a4) + 4095) >> 12;
  if ( v16 <= v15 )
  {
    v18 = 0LL;
    goto LABEL_28;
  }
  v18 = ((v15 & 0xFFF) - v15 + v16 + 4095) >> 12;
  v36 = v18;
  if ( v17 && (v15 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v18;
LABEL_28:
    v36 = v18;
  }
  v31 = (v16 + (v14 & 0xFFF) - v14 + 4095) >> 12;
  v32 = (void *)((v18 + v17) << 12);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (SIZE_T)v32, 0x4446744Eu);
  v19 = v35;
  v35 &= 0xFFFu;
  Mdl = IoAllocateMdl(&PoolWithTag[v35], (int)v29 - v19, 0, 0, 0LL);
  v33 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 797174LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797174LL);
  }
  Mdl->ByteCount = (_DWORD)v32 - v35;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v29 - v14;
  v21 = v31 - v18 - v17;
  v31 = v21;
  if ( v21 )
  {
    v32 = &Mdl[1].Next + v17;
    if ( v18 )
    {
      memmove(&Mdl[1].Next + v17 + v21, &Mdl[1].Next + v17, 8 * v18);
      v21 = v31;
    }
    v22 = ((v14 & 0xFFFFFFFFFFFFF000uLL) + (v17 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v23 = v37;
    memmove(v32, &v37[1].Next + v22, 8 * v21);
    Mdl->MdlFlags &= ~4u;
    v24 = Mdl->MdlFlags | 0x10;
    Mdl->MdlFlags = v24;
    if ( (v24 & 5) != 0 )
      v25 = Mdl->MappedSystemVa;
    else
      v25 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v25 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 797240LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797240LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v26 = (unsigned int)MmMdlPageContentsState(v23, 2LL);
  }
  else
  {
    v26 = 1LL;
  }
  MmMdlPageContentsState(Mdl, v26);
  memset(v10, 0, 0x30uLL);
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v10[2] = *(_QWORD *)(a2 + 8);
  v10[3] = *(_QWORD *)(a2 + 112);
  v10[4] = a4;
  *((_DWORD *)v10 + 10) = a5;
  *((_DWORD *)v10 + 11) = a6;
  result = a7;
  *a7 = v10;
  return result;
}
