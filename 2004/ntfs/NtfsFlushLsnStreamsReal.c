/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C00077C0
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C6A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C00FE834 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeAttributeEntry @ 0x1C0008214 (NtfsFreeAttributeEntry.c)
 *     NtfsGetNextRestartTable @ 0x1C00FEA60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FEAA0 (NtfsGetFirstRestartTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01498E0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C0149AC0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C01501A8 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  char v6; // r13
  __int64 v8; // r12
  unsigned int v9; // r14d
  int v10; // edi
  __int64 v11; // r15
  char v12; // bl
  __int64 FirstRestartTable; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // r11
  char v16; // r10
  unsigned __int16 *v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // r14
  __int64 v24; // rbx
  char v25; // di
  __int64 v26; // rcx
  char v27; // di
  __int64 v28; // rcx
  unsigned __int16 *v29; // r8
  __int16 v30; // r9
  __int64 v31; // rax
  char *v32; // rax
  char v33; // di
  char v34; // di
  unsigned int v35; // edx
  int v36; // eax
  unsigned __int16 *v37; // r8
  __int16 v38; // r9
  _DWORD *v39; // rdx
  __int64 v40; // rcx
  char v41; // bl
  __int64 v42; // rcx
  char v43; // di
  __int64 v44; // r14
  int v45; // edx
  unsigned __int16 *v46; // rdx
  __int64 v47; // rcx
  unsigned int v48; // eax
  BOOLEAN v49; // r12
  unsigned int i; // eax
  __int64 v51; // rcx
  char v53; // [rsp+30h] [rbp-88h]
  char v54; // [rsp+30h] [rbp-88h]
  char v55; // [rsp+34h] [rbp-84h] BYREF
  BOOLEAN v56; // [rsp+35h] [rbp-83h]
  unsigned int v57; // [rsp+38h] [rbp-80h]
  int v58; // [rsp+3Ch] [rbp-7Ch]
  _DWORD *v59; // [rsp+40h] [rbp-78h]
  unsigned __int64 v60; // [rsp+48h] [rbp-70h]
  unsigned int v61; // [rsp+50h] [rbp-68h]
  unsigned int v62; // [rsp+54h] [rbp-64h]
  unsigned int v63; // [rsp+58h] [rbp-60h]
  __int64 v64; // [rsp+60h] [rbp-58h]
  __int128 v65[5]; // [rsp+68h] [rbp-50h] BYREF

  v6 = a4;
  v8 = a1;
  v9 = 0;
  v61 = 0;
  v65[0] = 0LL;
  v10 = 0;
  v58 = 0;
  v55 = 0;
  v53 = 48;
  ((void (*)(void))NtfsAcquireFcbTableExclusive)();
  v11 = a2 + 832;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v12 = 48;
  if ( v6 )
  {
    v10 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1040) + 4LL) >> 1;
    v58 = v10;
  }
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v15 = FirstRestartTable;
  v59 = (_DWORD *)FirstRestartTable;
  v16 = 0;
  while ( FirstRestartTable && (!v6 || v10) )
  {
    v17 = *(unsigned __int16 **)(a2 + 1040);
    v18 = v15 - (_DWORD)v17;
    if ( (v17[3] & 1) != 0 )
      v18 = (v18 - 24) / *v17 + 1;
    v57 = v18;
    v14 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 24LL);
    v60 = v14;
    if ( v14 )
    {
      v19 = *(_QWORD *)(v14 + 168);
      v64 = v19;
      if ( a5 == v16 || (*(_DWORD *)(v19 + 4) & 0x100) == 0 )
      {
        v20 = *(_DWORD *)(v14 + 184);
        if ( (v20 & 0x1000) == 0 && (!v6 || (v20 & 0x800) == 0) )
        {
          v21 = 0LL;
          v22 = *(_DWORD *)(v14 + 184);
          if ( v6 )
          {
            if ( (v22 & 0x800) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x800u);
          }
          else if ( (v22 & 0x1000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x1000u);
          }
          v23 = v64;
          if ( v64 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
          {
            v24 = v60;
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)(v64 + 28), 1u);
            v24 = v60;
            v25 = v53 & 0xF5 | 8 | (*(_QWORD *)(v60 + 16) != 0LL ? 2 : 0);
            v23 = v64;
            while ( 1 )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v59 = 0LL;
              NtfsReleaseFcbTable(v26, a2);
              v27 = v25 & 0xCF;
              if ( (v27 & 2) != 0 )
              {
                v49 = 0;
                v56 = 0;
                if ( *(_WORD *)v23 == 1794 )
                {
                  v21 = v23;
                }
                else if ( *(_QWORD *)(v23 + 16) )
                {
                  v21 = *(_QWORD *)(v23 + 168);
                }
                do
                {
                  if ( (*(_DWORD *)(v21 + 16) & 0x200) == 0
                    || a1
                    && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0
                     || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
                    || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 2168LL)) )
                  {
                    if ( v49 )
                      break;
                  }
                  else
                  {
                    if ( v49 )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
                      v56 = 0;
                    }
                    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v21 + 96) + 9712LL), Executive, 0, 0, 0LL);
                  }
                  v49 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 112), 1u);
                  v56 = v49;
                }
                while ( v49 );
                v21 = 0LL;
                if ( v49 )
                {
                  v62 = 0;
                  for ( i = 0; ; ++i )
                  {
                    v62 = i;
                    if ( i >= 2 )
                      break;
                    v51 = *(_QWORD *)(a1 + 8LL * i + 40);
                    if ( !v51 || v51 == v23 )
                    {
                      *(_QWORD *)(a1 + 8LL * i + 40) = v23;
                      break;
                    }
                  }
                }
                v27 |= 1u;
                v8 = a1;
              }
              NtfsAcquireExclusiveFcb(v8, v23, 0LL, 9);
              NtfsAcquireFcbTableExclusive(v28, a2);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
              v53 = v27 | 0x30;
              v29 = *(unsigned __int16 **)(a2 + 1040);
              v30 = v29[3] & 1;
              if ( v30 )
              {
                v14 = v57;
                if ( !v57 || v57 > v29[1] )
                {
LABEL_120:
                  v24 = 0LL;
                  v60 = 0LL;
                  goto LABEL_31;
                }
              }
              else
              {
                v14 = v57;
                if ( v57 < 0x18 )
                  goto LABEL_120;
                if ( v57 >= *v29 * (unsigned int)v29[1] + 24 )
                  goto LABEL_120;
                v14 = *v29;
                if ( ((unsigned __int64)v57 - 24) % v14 )
                  goto LABEL_120;
              }
              if ( v30 )
              {
                v14 = v57 - 1;
                v31 = (unsigned int)v14 * *v29 + 24LL;
              }
              else
              {
                v31 = v57;
              }
              v32 = (char *)v29 + v31;
              v59 = v32;
              if ( *(_DWORD *)v32 != -1 || *(_QWORD *)(*((_QWORD *)v32 + 4) + 24LL) != v24 )
                break;
              if ( (v27 & 2) != 0 || !*(_QWORD *)(v24 + 16) )
                goto LABEL_31;
              NtfsReleaseFcbEx(v8, v23, 0);
              v25 = v27 | 0x32;
            }
            v24 = 0LL;
            v60 = 0LL;
            v59 = 0LL;
LABEL_31:
            v6 = a4;
          }
          NtfsReleaseFcbTable(v14, a2);
          v33 = v53 & 0xEF;
          v54 = v53 & 0xEF;
          LODWORD(v65[0]) = 0;
          if ( v24 )
          {
            if ( v24 != *(_QWORD *)(a2 + 56)
              && (*(_DWORD *)(v24 + 496) & 0x1000040) == 0
              && (*(_BYTE *)(v24 + 184) & 0x20) != 0
              && ((*(_DWORD *)(*(_QWORD *)(v24 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v24 + 16)) )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v34 = v33 & 0xDF;
              v59 = 0LL;
              if ( v23 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
              {
                _InterlockedAdd((volatile signed __int32 *)(v24 + 196), 1u);
                v34 |= 4u;
                v24 = v60;
              }
              CcFlushCacheToLsn(*(_QWORD *)(v24 + 272) + 16LL, a6, v65);
              v35 = v61;
              if ( SLODWORD(v65[0]) < 0 )
                v35 = v65[0];
              v61 = v35;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
              v54 = v34 | 0x20;
            }
            v36 = *(_DWORD *)(v24 + 184);
            if ( v6 )
            {
              if ( (v36 & 0x800) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v24 + 184), 0xFFFFF7FF);
            }
            else if ( (v36 & 0x1000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v24 + 184), 0xFFFFEFFF);
            }
            if ( v6 || SLODWORD(v65[0]) < 0 && !a3 )
            {
              v23 = v64;
            }
            else
            {
              v23 = v64;
              if ( v64 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                NtfsAcquireExclusiveFcb(v8, *(_QWORD *)(v60 + 168), v60, 1);
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v54 = v54 & 0xDF | 0x20;
              }
              v37 = *(unsigned __int16 **)(a2 + 1040);
              v38 = v37[3] & 1;
              if ( v38 )
              {
                if ( v57 && v57 <= v37[1] )
                  goto LABEL_53;
              }
              else if ( v57 >= 0x18 && v57 < *v37 * (unsigned int)v37[1] + 24 && !(((unsigned __int64)v57 - 24) % *v37) )
              {
LABEL_53:
                if ( v38 )
                  v39 = (_DWORD *)((char *)v37 + (v57 - 1) * *v37 + 24);
                else
                  v39 = (_DWORD *)((char *)v37 + v57);
                v59 = v39;
                if ( *v39 == -1 )
                  NtfsFreeAttributeEntry(a2, v39);
                if ( v23 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                  NtfsReleaseFcbEx(v8, *(_QWORD *)(v60 + 168), 0);
              }
            }
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v41 = v54 & 0xDF;
          v59 = 0LL;
          if ( v23 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
          {
            NtfsAcquireFcbTableShared(v40, a2);
            _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
            NtfsReleaseFcbTable(v42, a2);
            v41 = v54 & 0xD7;
            v43 = v54 & 0xD7;
            if ( (v54 & 4) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v60 + 196));
              v41 = v54 & 0xD3;
              v43 = v54 & 0xD3;
            }
            v55 = 0;
            v44 = v64;
            v45 = v64;
            if ( v60 )
              v45 = v60;
            NtfsTeardownStructures(v8, v45, (__int64)&v55);
            if ( !v55 )
            {
              if ( (v41 & 1) != 0 )
              {
                v47 = v44;
                if ( *(_WORD *)v44 != 1794 )
                  v47 = *(_QWORD *)(v44 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v47 + 112));
                if ( v8 )
                {
                  v48 = 0;
                  v63 = 0;
                  while ( v48 < 2 )
                  {
                    if ( *(_QWORD *)(v8 + 8LL * v48 + 40) == v44 )
                      *(_QWORD *)(v8 + 8LL * v48 + 40) = 0LL;
                    v63 = ++v48;
                  }
                }
                v41 = v43 & 0xFE;
              }
              NtfsReleaseFcbEx(v8, v44, 0);
            }
          }
          NtfsAcquireFcbTableExclusive(v40, a2);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v12 = v41 | 0x30;
          v53 = v12;
          v9 = v61;
          v10 = v58;
          v11 = a2 + 832;
          goto LABEL_68;
        }
      }
      FirstRestartTable = NtfsGetNextRestartTable(v11, v15, 1LL);
      v59 = (_DWORD *)FirstRestartTable;
      v15 = FirstRestartTable;
      if ( v6 )
        goto LABEL_76;
    }
    else
    {
      if ( v6 )
        goto LABEL_72;
      NtfsFreeAttributeEntry(a2, v15);
LABEL_68:
      v16 = 0;
      if ( v6 )
      {
LABEL_72:
        v46 = *(unsigned __int16 **)(a2 + 1040);
        if ( (v46[3] & 1) != 0 )
        {
          v14 = v57 - 1;
          v15 = (__int64)v46 + (unsigned int)v14 * *v46 + 24;
        }
        else
        {
          v15 = (__int64)v46 + v57;
        }
        FirstRestartTable = v15;
        v59 = (_DWORD *)v15;
        if ( v15 )
        {
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v15, 1LL);
          v15 = FirstRestartTable;
          v59 = (_DWORD *)FirstRestartTable;
        }
LABEL_76:
        v58 = --v10;
      }
      else
      {
        FirstRestartTable = NtfsGetFirstRestartTable(v11);
        v15 = FirstRestartTable;
        v59 = (_DWORD *)FirstRestartTable;
        v16 = 0;
      }
    }
  }
  if ( (v12 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( (v12 & 0x10) != 0 )
    NtfsReleaseFcbTable(v14, a2);
  return v9;
}
