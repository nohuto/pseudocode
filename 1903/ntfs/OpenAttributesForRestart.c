/*
 * XREFs of OpenAttributesForRestart @ 0x1C021617C
 * Callers:
 *     NtfsRestartVolume @ 0x1C0178094 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005E38 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00C8020 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C8158 (NtfsGetFirstRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 */

NTSTATUS __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rbp
  __int64 *i; // rax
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
  char v30; // al
  __int64 v31; // rdx
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rdi
  int v35; // ecx
  signed __int64 v36; // rdx
  bool v37; // zf
  signed __int64 v38; // rsi
  int v39; // edx
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // rdi
  _DWORD *v46; // [rsp+A8h] [rbp+20h]

  v3 = a2 + 824;
  v4 = a1;
  v5 = a3;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 824); ; i = (__int64 *)NtfsGetNextRestartTable(v3, v16) )
  {
    v16 = (__int64)i;
    if ( !i )
      break;
    PrerestartScb = NtfsCreatePrerestartScb(
                      v4,
                      a2,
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
      || ((v12 = *(unsigned __int16 **)(a2 + 1032), (v12[3] & 1) == 0)
        ? (v13 = (__int64)v12 + v11)
        : (v13 = (__int64)v12 + ((_DWORD)v11 - 1) * (unsigned int)*v12 + 24),
          *(_QWORD *)(v13 + 24) < *(_QWORD *)(v16 + 24)) )
    {
      v14 = *(unsigned __int16 **)(a2 + 1032);
      v15 = v16 - (_DWORD)v14;
      if ( (v14[3] & 1) != 0 )
        v15 = (v15 - 24) / *v14 + 1;
      *(_DWORD *)(v10 + 4) = v15;
      *(_DWORD *)(*((_QWORD *)PrerestartScb + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v16 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v16 + 32) + 24LL) = PrerestartScb;
  }
  for ( j = NtfsGetFirstRestartTable(v5); ; j = NtfsGetNextRestartTable(v5, v18) )
  {
    v46 = j;
    v18 = (__int64)j;
    if ( !j )
      break;
    v19 = (unsigned int)j[1];
    v20 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL);
    if ( (v20[3] & 1) != 0 )
    {
      if ( !(_DWORD)v19 || (unsigned int)v19 > v20[1] )
        goto LABEL_109;
      v21 = (__int64)v20 + ((_DWORD)v19 - 1) * (unsigned int)*v20 + 24;
    }
    else
    {
      if ( (unsigned int)v19 < 0x18
        || (unsigned int)v19 >= *v20 * (unsigned int)v20[1] + 24
        || (v19 - 24) % (unsigned __int64)*v20 )
      {
LABEL_109:
        *(_DWORD *)(v4 + 448) = 75;
        NtfsAttachCorruptionSimple(v4, 1u, 0x802u, 1971997, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E171DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1971997LL);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1971997LL);
      }
      v21 = (__int64)v20 + (unsigned int)j[1];
    }
    if ( *(_DWORD *)v21 != -1 )
      continue;
    if ( !*(_DWORD *)(a2 + 4828) )
    {
      v22 = *(unsigned __int16 **)(a2 + 1032);
      if ( (v22[3] & 1) != 0 )
      {
        v23 = *(_DWORD *)(v21 + 4);
        if ( !v23 || v23 > v22[1] )
          goto LABEL_106;
        v21 = (__int64)v22 + (v23 - 1) * *v22 + 24;
      }
      else
      {
        v24 = *(unsigned int *)(v21 + 4);
        if ( (unsigned int)v24 < 0x18
          || (unsigned int)v24 >= *v22 * (unsigned int)v22[1] + 24
          || (v24 - 24) % (unsigned __int64)*v22 )
        {
LABEL_106:
          *(_DWORD *)(v4 + 448) = 71;
          NtfsAttachCorruptionSimple(v4, 1u, 0x802u, 1972019, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E1733LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972019LL);
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972019LL);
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
      v27 = v26 + *(_QWORD *)(v18 + 16);
      v28 = *(_QWORD *)(v18 + 8LL * v26 + 32);
      v29 = (v27 + 1) << *(_BYTE *)(a2 + 488);
      if ( v28
        && (*(_DWORD *)(v21 + 16) > 1u || v29 >= (unsigned int)(4 * *(_DWORD *)(a2 + 360))
                                       || *(_DWORD *)(v21 + 8) != 128) )
      {
        v30 = NtfsAddNtfsMcbEntry((_QWORD *)(v25 + 384), v27, v28, 1uLL, 0, 1);
        v18 = (__int64)v46;
        if ( !v30 && v46[1] == *(_DWORD *)(*(_QWORD *)(v25 + 272) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v25 + 384), v27, 1uLL);
          NtfsAddNtfsMcbEntry((_QWORD *)(v25 + 384), v27, *(_QWORD *)&v46[2 * v26 + 8], 1uLL, 0, 1);
          v18 = (__int64)v46;
        }
        v31 = *(_QWORD *)(v25 + 24);
        if ( v29 > v31 )
        {
          v32 = *(_DWORD *)(v25 + 184);
          v33 = v32;
          if ( (v32 & 0x20000) != 0 && v31 > v29 && *(_QWORD *)(v25 + 448) > v29 )
          {
            if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972090LL);
            v33 = *(_DWORD *)(v25 + 184);
            *(_QWORD *)(v25 + 448) = v29;
          }
          *(_QWORD *)(v25 + 24) = v29;
          if ( (v33 & 0x20000) != 0 && *(_QWORD *)(v25 + 32) < v29 )
          {
            v34 = *(_QWORD *)(v25 + 448);
            if ( v29 < v34 )
              v34 = v29;
            if ( v34 > *(_QWORD *)(v25 + 40) )
            {
              if ( (v33 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972091LL);
              v35 = *(_DWORD *)(v25 + 184);
              if ( (v35 & 0x20000) != 0 )
              {
                v36 = *(_QWORD *)(v25 + 448);
                if ( v36 < v34 )
                {
                  v37 = (*(_DWORD *)(v25 + 184) & 0x200) == 0;
                  goto LABEL_82;
                }
                if ( *(_QWORD *)(v25 + 40) > v34 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v25 + 272) + 16LL) || v34 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v35 & 0x200) != 0 )
                    {
                      v37 = v36 == v34;
LABEL_82:
                      if ( !v37 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972091LL);
                    }
                    *(_QWORD *)(v25 + 448) = v34;
                  }
                  else
                  {
                    v38 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v38 < v36 )
                    {
                      if ( (v35 & 0x200) != 0 && v36 != v38 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972091LL);
                      *(_QWORD *)(v25 + 448) = v38;
                    }
                  }
                }
              }
              *(_QWORD *)(v25 + 40) = v34;
            }
          }
          *(_QWORD *)(v25 + 32) = v29;
          if ( (*(_DWORD *)(v25 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972092LL);
          v39 = *(_DWORD *)(v25 + 184);
          if ( (v39 & 0x20000) != 0 )
          {
            v40 = *(_QWORD *)(v25 + 448);
            if ( v40 < v29 )
            {
              v41 = (*(_DWORD *)(v25 + 184) & 0x200) == 0;
LABEL_97:
              if ( !v41 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972092LL);
              }
              goto LABEL_100;
            }
            if ( *(_QWORD *)(v25 + 40) > v29 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v25 + 272) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v39 & 0x200) != 0 )
                {
                  v41 = v40 == v29;
                  goto LABEL_97;
                }
LABEL_100:
                *(_QWORD *)(v25 + 448) = v29;
              }
              else
              {
                v42 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v42 < v40 )
                {
                  if ( (v39 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972092LL);
                  *(_QWORD *)(v25 + 448) = v42;
                }
              }
            }
          }
          v18 = (__int64)v46;
          *(_QWORD *)(v25 + 40) = v29;
        }
      }
      ++v26;
    }
    while ( v26 < *(_DWORD *)(v18 + 12) );
    v4 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 264LL),
           *(_QWORD *)(a2 + 48),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 48) + 24LL));
}
