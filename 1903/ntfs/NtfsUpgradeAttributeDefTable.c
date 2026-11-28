/*
 * XREFs of NtfsUpgradeAttributeDefTable @ 0x1C0159F74
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsOpenSystemFile @ 0x1C015C2C0 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpgradeAttributeDefTable(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rdi
  char v6; // r15
  char v7; // r12
  unsigned int v8; // r14d
  __int64 v9; // rcx
  unsigned int i; // r8d
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int j; // r8d
  unsigned int v14; // r9d
  unsigned int v15; // r14d
  __int64 v16; // r15
  char *PoolWithTag; // r12
  unsigned int v18; // r14d
  unsigned int v19; // edi
  __int64 v20; // rdx
  char *v21; // rax
  unsigned int v22; // edx
  _OWORD *v23; // r8
  unsigned int v24; // r8d
  unsigned int k; // edx
  unsigned __int64 v26; // r14
  unsigned int v27; // r9d
  unsigned int m; // edx
  _OWORD *v29; // r8
  _OWORD *v30; // rax
  char v32; // [rsp+50h] [rbp-F8h]
  char v33; // [rsp+51h] [rbp-F7h]
  char v34; // [rsp+52h] [rbp-F6h]
  unsigned int v35; // [rsp+58h] [rbp-F0h]
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v37; // [rsp+68h] [rbp-E0h]
  _QWORD *v38; // [rsp+70h] [rbp-D8h]
  int v39; // [rsp+78h] [rbp-D0h]
  unsigned int v40; // [rsp+7Ch] [rbp-CCh]
  unsigned int v41; // [rsp+80h] [rbp-C8h]
  unsigned int v42; // [rsp+88h] [rbp-C0h]
  __int64 v43; // [rsp+90h] [rbp-B8h]
  _DWORD *v44; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v45[21]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+168h] [rbp+20h] BYREF

  v40 = 0;
  v5 = 0LL;
  v38 = 0LL;
  Bcb = 0LL;
  v33 = 0;
  v6 = 0;
  v32 = 0;
  v7 = 0;
  v34 = 0;
  v8 = 0;
  v42 = 0;
  NtfsOpenSystemFile(a1, a2 + 80, a2, 4, 0LL, 128, 0);
  v43 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL);
  memset(v45, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, v43, (_DWORD *)(v43 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4592950LL);
    v40 = -1073741774;
    goto LABEL_86;
  }
  if ( a3 )
  {
    NtfsMapAttributeValue(a1, v43, (PVOID *)&v44, &v48, &Bcb, v45);
    v33 = 1;
    if ( (unsigned int)v48 < 0xA0 || (v9 = (unsigned int)v48 % 0xA0uLL) != 0 )
    {
LABEL_37:
      v32 = 1;
      v6 = 1;
    }
    else
    {
      v35 = (unsigned int)v48 / 0xA0;
      for ( i = 0; i < v35; ++i )
      {
        v9 = 160LL * i;
        v11 = *(_DWORD *)((char *)v44 + v9 + 128);
        v41 = v11;
        if ( v11 )
        {
          if ( *(_WORD *)((char *)v44 + v9) != 36
            || !*(_WORD *)((char *)v44 + v9 + 2)
            || (v11 & 0xF) != 0
            || v11 <= v8
            || v11 >= 0x1000 )
          {
            goto LABEL_37;
          }
          if ( v11 >> 4 > 0x11 || !*(_DWORD *)&NtfsAttributeDefinitions[160 * (v11 >> 4) - 32] )
            v7 = 1;
          v8 = v11;
          v42 = v11;
        }
      }
      v12 = 0;
      for ( j = 0; j < 0x11; ++j )
      {
        v9 = 160LL * j;
        v14 = *(_DWORD *)&NtfsAttributeDefinitions[v9 + 128];
        v41 = v14;
        if ( v14 )
        {
          while ( 1 )
          {
            v9 = v12;
            if ( v12 >= v35 )
              goto LABEL_36;
            if ( v44[40 * v12 + 32] >= v14 )
              break;
            ++v12;
          }
          if ( v12 >= v35 || v44[40 * v12 + 32] > v14 )
          {
LABEL_36:
            v34 = 1;
            break;
          }
        }
      }
    }
  }
  if ( !v6 && v7 )
  {
    v15 = v8 >> 4;
    v16 = 17LL;
    if ( v15 > 0x11 )
      v16 = v15;
    v39 = v16;
    v45[12] = 160 * v16;
    if ( (unsigned __int64)(160 * v16) > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 4593102LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(160 * v16), 0x6F4D744Eu);
    v38 = PoolWithTag;
    v18 = 0;
    v19 = 0;
    v37 = 0;
    while ( v19 < (unsigned int)v16 )
    {
      if ( v19 < 0x11 && (v20 = 160LL * v19, *(_DWORD *)&NtfsAttributeDefinitions[v20 + 128]) )
      {
        v9 = (__int64)&PoolWithTag[v20];
        *(_OWORD *)v9 = *(_OWORD *)&NtfsAttributeDefinitions[v20];
        *(_OWORD *)(v9 + 16) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 16];
        *(_OWORD *)(v9 + 32) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 32];
        *(_OWORD *)(v9 + 48) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 48];
        *(_OWORD *)(v9 + 64) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 64];
        *(_OWORD *)(v9 + 80) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 80];
        *(_OWORD *)(v9 + 96) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 96];
        *(_OWORD *)(v9 + 112) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 112];
        *(_OWORD *)(v9 + 128) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 128];
        *(_OWORD *)(v9 + 144) = *(_OWORD *)&NtfsAttributeDefinitions[v20 + 144];
      }
      else
      {
        v22 = 16 * (v19 + 1);
        v41 = v22;
        while ( v18 < v35 )
        {
          if ( v44[40 * v18 + 32] >= v22 )
          {
            if ( v18 < v35 )
            {
              v23 = &v44[40 * v18];
              if ( *((_DWORD *)v23 + 32) == v22 )
              {
                v21 = &PoolWithTag[160 * v19];
                *(_OWORD *)v21 = *v23;
                *((_OWORD *)v21 + 1) = v23[1];
                *((_OWORD *)v21 + 2) = v23[2];
                *((_OWORD *)v21 + 3) = v23[3];
                *((_OWORD *)v21 + 4) = v23[4];
                *((_OWORD *)v21 + 5) = v23[5];
                *((_OWORD *)v21 + 6) = v23[6];
                v9 = 128LL;
                *((_OWORD *)v21 + 7) = v23[7];
                *((_OWORD *)v21 + 8) = v23[8];
                *((_OWORD *)v21 + 9) = v23[9];
                goto LABEL_64;
              }
            }
            break;
          }
          ++v18;
        }
        memset(&PoolWithTag[160 * v19], 0, 0xA0uLL);
      }
LABEL_64:
      v37 = ++v19;
    }
    *(_QWORD *)(a2 + 4640) = PoolWithTag;
    *(_DWORD *)(a2 + 4648) = v16;
    v5 = 0LL;
    v38 = 0LL;
    v6 = v32;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( a3 && !v6 )
    {
      if ( v34 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 80) + 184LL) & 0x220) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a2 + 80) + 184LL), 0xFFFFFDDF);
        v24 = 1;
        v39 = 1;
        for ( k = 0; k < *(_DWORD *)(a2 + 4648); ++k )
        {
          if ( *(_DWORD *)(160LL * k + *(_QWORD *)(a2 + 4640) + 128) )
            v39 = ++v24;
        }
        v26 = 160LL * v24;
        if ( v26 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 4593312LL);
          ExRaiseStatus(-1073741437);
        }
        v5 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v26, 0x6F4D744Eu);
        v38 = v5;
        v27 = 0;
        v37 = 0;
        for ( m = 0; m < *(_DWORD *)(a2 + 4648); ++m )
        {
          v29 = (_OWORD *)(*(_QWORD *)(a2 + 4640) + 160LL * m);
          if ( *((_DWORD *)v29 + 32) )
          {
            v30 = &v5[20 * v27];
            *v30 = *v29;
            v30[1] = v29[1];
            v30[2] = v29[2];
            v30[3] = v29[3];
            v30[4] = v29[4];
            v30[5] = v29[5];
            v30[6] = v29[6];
            v30[7] = v29[7];
            v30[8] = v29[8];
            v30[9] = v29[9];
            v37 = ++v27;
          }
        }
        memset(&v5[20 * v27], 0, 0xA0uLL);
        if ( *(_BYTE *)(a2 + 770) <= 3u )
        {
          v5[19] = 72LL;
          v5[139] = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
        }
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v43, 0, (char *)v5, v26, 1, 1, 0, 0, v45);
      }
      goto LABEL_87;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 80) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a2 + 80) + 184LL), 0xFFFFFDDF);
    if ( *(_BYTE *)(a2 + 770) <= 3u )
    {
      v48 = 2720LL;
      v5 = ExAllocatePoolWithTag((POOL_TYPE)17, 0xAA0uLL, 0x6F4D744Eu);
      v38 = v5;
      memmove(v5, L"$STANDARD_INFORMATION", 0xAA0uLL);
      memmove(v5 + 280, v5 + 300, 0x140uLL);
      v5[19] = 72LL;
      v5[139] = 12LL;
      *((_DWORD *)v5 + 555) &= ~0x80u;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v43, 0, (char *)v5, 0xA00u, 1, 1, 0, 0, v45);
      goto LABEL_87;
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      v43,
      0,
      L"$STANDARD_INFORMATION",
      0xAA0u,
      1,
      1,
      0,
      0,
      v45);
LABEL_86:
    v5 = v38;
  }
LABEL_87:
  if ( !v33 )
    goto LABEL_88;
  if ( v45[2] )
  {
    v9 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_88;
    CcUnpinData(Bcb);
  }
  else
  {
    v45[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_88:
  NtfsCleanupAttributeContext(v9, v45);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v40;
}
