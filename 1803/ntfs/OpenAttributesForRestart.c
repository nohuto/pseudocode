/*
 * XREFs of OpenAttributesForRestart @ 0x1C01E4DD0
 * Callers:
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00060E0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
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
  unsigned __int16 *v11; // rdx
  __int16 v12; // r9
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rbx
  _DWORD *j; // rax
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rcx
  unsigned __int16 *v20; // r8
  __int64 v21; // r13
  unsigned __int16 *v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rbx
  unsigned int v26; // r15d
  __int64 v27; // rsi
  LONGLONG v28; // r8
  __int64 v29; // rbp
  int v30; // eax
  __int64 v31; // rdi
  int v32; // edx
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // rsi
  int v36; // edx
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rdi
  __int64 v40; // r12

  v3 = a2 + 816;
  v4 = a1;
  v5 = a3;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 816); ; i = (__int64 *)NtfsGetNextRestartTable(v3, v15) )
  {
    v15 = (__int64)i;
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
    v9 = *(_QWORD *)(v15 + 32);
    if ( *(_BYTE *)(v9 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v9 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v15 + 32) + 20LL) = 0;
      v9 = *(_QWORD *)(v15 + 32);
    }
    *(_OWORD *)(v9 + 32) = *(_OWORD *)(PrerestartScb + 124);
    _InterlockedOr((volatile signed __int32 *)PrerestartScb + 46, 0x20u);
    v10 = *((_QWORD *)PrerestartScb + 34);
    v11 = *(unsigned __int16 **)(a2 + 1024);
    v12 = v11[3] & 1;
    if ( v12 )
      v13 = (__int64)v11 + (*(_DWORD *)(v10 + 4) - 1) * (unsigned int)*v11 + 24;
    else
      v13 = (__int64)v11 + *(unsigned int *)(v10 + 4);
    if ( !*(_DWORD *)(v10 + 4) || *(_QWORD *)(v13 + 24) < *(_QWORD *)(v15 + 24) )
    {
      v14 = v15 - (_DWORD)v11;
      if ( v12 )
        v14 = (v14 - 24) / *v11 + 1;
      *(_DWORD *)(v10 + 4) = v14;
      *(_DWORD *)(*((_QWORD *)PrerestartScb + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v15 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v15 + 32) + 24LL) = PrerestartScb;
  }
  for ( j = NtfsGetFirstRestartTable(v5); ; j = NtfsGetNextRestartTable(v5, v40) )
  {
    v40 = (__int64)j;
    if ( !j )
      break;
    v19 = (unsigned int)j[1];
    v20 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 4840) + 208LL);
    if ( ((unsigned __int8)v18 & (_BYTE)v20[3]) != 0 )
    {
      if ( !(_DWORD)v19 || (unsigned int)v19 > v20[1] )
        goto LABEL_101;
      v21 = (__int64)v20 + ((_DWORD)v19 - 1) * (unsigned int)*v20 + 24;
    }
    else
    {
      if ( (unsigned int)v19 < 0x18
        || (unsigned int)v19 >= *v20 * (unsigned int)v20[1] + 24
        || (v19 - 24) % (unsigned __int64)*v20 )
      {
LABEL_101:
        *(_DWORD *)(v4 + 416) = 75;
        NtfsAttachCorruptionSimple(v4, v18, 0x802u, 1972032, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E1740LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972032LL);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972032LL);
      }
      v21 = (__int64)v20 + (unsigned int)j[1];
    }
    if ( *(_DWORD *)v21 != -1 )
      continue;
    if ( !*(_DWORD *)(v17 + 4812) )
    {
      v22 = *(unsigned __int16 **)(v17 + 1024);
      if ( ((unsigned __int8)v18 & (_BYTE)v22[3]) != 0 )
      {
        v23 = *(_DWORD *)(v21 + 4);
        if ( !v23 || v23 > v22[1] )
          goto LABEL_98;
        v21 = (__int64)v22 + (v23 - 1) * *v22 + 24;
      }
      else
      {
        v24 = *(unsigned int *)(v21 + 4);
        if ( (unsigned int)v24 < 0x18
          || (unsigned int)v24 >= *v22 * (unsigned int)v22[1] + 24
          || (v24 - 24) % (unsigned __int64)*v22 )
        {
LABEL_98:
          *(_DWORD *)(v4 + 416) = 71;
          NtfsAttachCorruptionSimple(v4, v18, 0x802u, 1972054, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E1756LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972054LL);
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972054LL);
        }
        v21 = (__int64)v22 + (unsigned int)v24;
      }
    }
    v25 = *(_QWORD *)(*(_QWORD *)(v21 + 32) + 24LL);
    if ( !j[3] )
      continue;
    v26 = 0;
    do
    {
      v27 = v26 + *(_QWORD *)(v40 + 16);
      v28 = *(_QWORD *)(v40 + 8LL * v26 + 32);
      v29 = (v27 + 1) << *(_BYTE *)(v17 + 480);
      if ( v28
        && (*(_DWORD *)(v21 + 16) > (unsigned int)v18
         || v29 >= (unsigned int)(4 * *(_DWORD *)(v17 + 352))
         || *(_DWORD *)(v21 + 8) != 128) )
      {
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v25 + 384), v27, v28, v18, 0, v18)
          && *(_DWORD *)(v40 + 4) == *(_DWORD *)(*(_QWORD *)(v25 + 272) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v25 + 384), v27, 1uLL);
          NtfsAddNtfsMcbEntry((_QWORD *)(v25 + 384), v27, *(_QWORD *)(v40 + 8LL * v26 + 32), 1uLL, 0, 1);
        }
        if ( v29 > *(_QWORD *)(v25 + 24) )
        {
          v30 = *(_DWORD *)(v25 + 184);
          *(_QWORD *)(v25 + 24) = v29;
          if ( (v30 & 0x20000) != 0 && *(_QWORD *)(v25 + 32) < v29 )
          {
            v31 = *(_QWORD *)(v25 + 448);
            if ( v29 < v31 )
              v31 = v29;
            if ( v31 > *(_QWORD *)(v25 + 40) )
            {
              if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972126LL);
              v32 = *(_DWORD *)(v25 + 184);
              if ( (v32 & 0x20000) != 0 )
              {
                v33 = *(_QWORD *)(v25 + 448);
                if ( v33 < v31 )
                {
                  v34 = (*(_DWORD *)(v25 + 184) & 0x200) == 0;
                  goto LABEL_65;
                }
                if ( *(_QWORD *)(v25 + 40) > v31 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v25 + 272) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v32 & 0x200) != 0 )
                    {
                      v34 = v33 == v31;
LABEL_65:
                      if ( !v34 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972126LL);
                    }
                    *(_QWORD *)(v25 + 448) = v31;
                  }
                  else
                  {
                    v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v35 < v33 )
                    {
                      if ( (v32 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972126LL);
                      *(_QWORD *)(v25 + 448) = v35;
                    }
                  }
                }
              }
              *(_QWORD *)(v25 + 40) = v31;
            }
          }
          *(_QWORD *)(v25 + 32) = v29;
          if ( (*(_DWORD *)(v25 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972127LL);
          v36 = *(_DWORD *)(v25 + 184);
          if ( (v36 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v25 + 448);
            if ( v37 < v29 )
            {
              v38 = (*(_DWORD *)(v25 + 184) & 0x200) == 0;
              goto LABEL_87;
            }
            if ( *(_QWORD *)(v25 + 40) > v29 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v25 + 272) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v38 = v37 == v29;
LABEL_87:
                  if ( !v38 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972127LL);
                }
                *(_QWORD *)(v25 + 448) = v29;
              }
              else
              {
                v39 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v39 < v37 )
                {
                  if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972127LL);
                  *(_QWORD *)(v25 + 448) = v39;
                }
              }
            }
          }
          *(_QWORD *)(v25 + 40) = v29;
        }
        v17 = a2;
        v18 = 1LL;
      }
      v26 += v18;
    }
    while ( v26 < *(_DWORD *)(v40 + 12) );
    v4 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(v17 + 48) + 264LL),
           *(_QWORD *)(v17 + 48),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(v17 + 48) + 24LL));
}
