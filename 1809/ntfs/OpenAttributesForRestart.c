/*
 * XREFs of OpenAttributesForRestart @ 0x1C0209588
 * Callers:
 *     NtfsRestartVolume @ 0x1C0171810 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001BE58 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C0160FC0 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

NTSTATUS __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rbp
  __int64 *i; // rax
  __int64 v7; // r10
  _WORD *PrerestartScb; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rbx
  _DWORD *j; // rax
  __int64 v18; // r10
  __int64 v19; // r12
  __int64 v20; // rcx
  unsigned __int16 *v21; // r8
  __int64 v22; // r13
  unsigned __int16 *v23; // r8
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int v27; // r15d
  __int64 v28; // rsi
  LONGLONG v29; // r8
  __int64 v30; // rbp
  int v31; // eax
  __int64 v32; // rdi
  int v33; // edx
  signed __int64 v34; // rcx
  bool v35; // zf
  signed __int64 v36; // rsi
  int v37; // edx
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rdi

  v3 = a2 + 816;
  v4 = a1;
  v5 = a3;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 816); ; i = (__int64 *)NtfsGetNextRestartTable(v3, v16) )
  {
    v16 = (__int64)i;
    if ( !i )
      break;
    PrerestartScb = NtfsCreatePrerestartScb(
                      v4,
                      v7,
                      i + 2,
                      *((_DWORD *)i + 2),
                      (const void **)(i[4] + 32),
                      *((_DWORD *)i + 1),
                      0);
    v9 = *(_QWORD *)(v16 + 32);
    if ( *(_BYTE *)(v9 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v9 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v16 + 32) + 20LL) = 0;
      v9 = *(_QWORD *)(v16 + 32);
    }
    *(_OWORD *)(v9 + 32) = *(_OWORD *)(PrerestartScb + 124);
    if ( (*((_DWORD *)PrerestartScb + 46) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)PrerestartScb + 46, 0x20u);
    v10 = *((_QWORD *)PrerestartScb + 34);
    v11 = *(unsigned int *)(v10 + 4);
    if ( !(_DWORD)v11
      || ((v12 = *(unsigned __int16 **)(a2 + 1024), (v12[3] & 1) == 0)
        ? (v13 = (__int64)v12 + v11)
        : (v13 = (__int64)v12 + ((_DWORD)v11 - 1) * (unsigned int)*v12 + 24),
          *(_QWORD *)(v13 + 24) < *(_QWORD *)(v16 + 24)) )
    {
      v14 = *(unsigned __int16 **)(a2 + 1024);
      v15 = v16 - (_DWORD)v14;
      if ( (v14[3] & 1) != 0 )
        v15 = (v15 - 24) / *v14 + 1;
      *(_DWORD *)(v10 + 4) = v15;
      *(_DWORD *)(*((_QWORD *)PrerestartScb + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v16 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v16 + 32) + 24LL) = PrerestartScb;
  }
  for ( j = NtfsGetFirstRestartTable(v5); ; j = NtfsGetNextRestartTable(v5, v19) )
  {
    v19 = (__int64)j;
    if ( !j )
      break;
    v20 = (unsigned int)j[1];
    v21 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 4840) + 208LL);
    if ( (v21[3] & 1) != 0 )
    {
      if ( !(_DWORD)v20 || (unsigned int)v20 > v21[1] )
        goto LABEL_103;
      v22 = (__int64)v21 + ((_DWORD)v20 - 1) * (unsigned int)*v21 + 24;
    }
    else
    {
      if ( (unsigned int)v20 < 0x18
        || (unsigned int)v20 >= *v21 * (unsigned int)v21[1] + 24
        || (v20 - 24) % (unsigned __int64)*v21 )
      {
LABEL_103:
        *(_DWORD *)(v4 + 416) = 75;
        NtfsAttachCorruptionSimple(v4, 1u, 0x802u, 1972619, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E198BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972619LL);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972619LL);
      }
      v22 = (__int64)v21 + (unsigned int)j[1];
    }
    if ( *(_DWORD *)v22 != -1 )
      continue;
    if ( !*(_DWORD *)(v18 + 4812) )
    {
      v23 = *(unsigned __int16 **)(v18 + 1024);
      if ( (v23[3] & 1) != 0 )
      {
        v24 = *(_DWORD *)(v22 + 4);
        if ( !v24 || v24 > v23[1] )
          goto LABEL_100;
        v22 = (__int64)v23 + (v24 - 1) * *v23 + 24;
      }
      else
      {
        v25 = *(unsigned int *)(v22 + 4);
        if ( (unsigned int)v25 < 0x18
          || (unsigned int)v25 >= *v23 * (unsigned int)v23[1] + 24
          || (v25 - 24) % (unsigned __int64)*v23 )
        {
LABEL_100:
          *(_DWORD *)(v4 + 416) = 71;
          NtfsAttachCorruptionSimple(v4, 1u, 0x802u, 1972641, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E19A1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972641LL);
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972641LL);
        }
        v22 = (__int64)v23 + (unsigned int)v25;
      }
    }
    v26 = *(_QWORD *)(*(_QWORD *)(v22 + 32) + 24LL);
    if ( !j[3] )
      continue;
    v27 = 0;
    do
    {
      v28 = v27 + *(_QWORD *)(v19 + 16);
      v29 = *(_QWORD *)(v19 + 8LL * v27 + 32);
      v30 = (v28 + 1) << *(_BYTE *)(v18 + 480);
      if ( v29
        && (*(_DWORD *)(v22 + 16) > 1u
         || v30 >= (unsigned int)(4 * *(_DWORD *)(v18 + 352))
         || *(_DWORD *)(v22 + 8) != 128) )
      {
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v26 + 384), v28, v29, 1uLL, 0, 1)
          && *(_DWORD *)(v19 + 4) == *(_DWORD *)(*(_QWORD *)(v26 + 272) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v26 + 384), v28, 1uLL);
          NtfsAddNtfsMcbEntry((_QWORD *)(v26 + 384), v28, *(_QWORD *)(v19 + 8LL * v27 + 32), 1uLL, 0, 1);
        }
        if ( v30 > *(_QWORD *)(v26 + 24) )
        {
          v31 = *(_DWORD *)(v26 + 184);
          *(_QWORD *)(v26 + 24) = v30;
          if ( (v31 & 0x20000) != 0 && *(_QWORD *)(v26 + 32) < v30 )
          {
            v32 = *(_QWORD *)(v26 + 448);
            if ( v30 < v32 )
              v32 = v30;
            if ( v32 > *(_QWORD *)(v26 + 40) )
            {
              if ( (v31 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972713LL);
              v33 = *(_DWORD *)(v26 + 184);
              if ( (v33 & 0x20000) != 0 )
              {
                v34 = *(_QWORD *)(v26 + 448);
                if ( v34 < v32 )
                {
                  v35 = (*(_DWORD *)(v26 + 184) & 0x200) == 0;
                  goto LABEL_68;
                }
                if ( *(_QWORD *)(v26 + 40) > v32 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v26 + 272) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v33 & 0x200) != 0 )
                    {
                      v35 = v34 == v32;
LABEL_68:
                      if ( !v35 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972713LL);
                    }
                    *(_QWORD *)(v26 + 448) = v32;
                  }
                  else
                  {
                    v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v36 < v34 )
                    {
                      if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972713LL);
                      *(_QWORD *)(v26 + 448) = v36;
                    }
                  }
                }
              }
              *(_QWORD *)(v26 + 40) = v32;
            }
          }
          *(_QWORD *)(v26 + 32) = v30;
          if ( (*(_DWORD *)(v26 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972714LL);
          v37 = *(_DWORD *)(v26 + 184);
          if ( (v37 & 0x20000) != 0 )
          {
            v38 = *(_QWORD *)(v26 + 448);
            if ( v38 < v30 )
            {
              v39 = (*(_DWORD *)(v26 + 184) & 0x200) == 0;
LABEL_90:
              if ( !v39 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972714LL);
              }
              goto LABEL_93;
            }
            if ( *(_QWORD *)(v26 + 40) > v30 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v26 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v37 & 0x200) != 0 )
                {
                  v39 = v38 == v30;
                  goto LABEL_90;
                }
LABEL_93:
                *(_QWORD *)(v26 + 448) = v30;
              }
              else
              {
                v40 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v40 < v38 )
                {
                  if ( (v37 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972714LL);
                  *(_QWORD *)(v26 + 448) = v40;
                }
              }
            }
          }
          *(_QWORD *)(v26 + 40) = v30;
        }
        v18 = a2;
      }
      ++v27;
    }
    while ( v27 < *(_DWORD *)(v19 + 12) );
    v4 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(v18 + 48) + 264LL),
           *(_QWORD *)(v18 + 48),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(v18 + 48) + 24LL));
}
