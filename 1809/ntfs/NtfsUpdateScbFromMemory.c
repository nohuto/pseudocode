/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C011EA50
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 *a3)
{
  int v3; // edi
  int v4; // r15d
  char v8; // r12
  signed __int64 v9; // rdx
  int v10; // r9d
  signed __int64 v11; // rax
  signed __int64 v12; // rcx
  int v13; // r9d
  signed __int64 v14; // r10
  signed __int64 v15; // r8
  signed __int64 v16; // r11
  signed __int64 v17; // rax
  signed __int64 v18; // r8
  signed __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // edx
  int v23; // edx
  signed __int64 v24; // r8
  signed __int64 v25; // rcx
  signed __int64 v26; // rax
  signed __int64 v27; // rcx
  signed __int64 v28; // rdx
  signed __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int8 v31; // cl
  int v32; // r9d
  __int64 v33; // r11
  __int64 v34; // r8
  __int64 v35; // r10
  __int64 v36; // r8
  __int16 v37; // ax
  int v38; // ecx
  unsigned int v39; // eax
  char v40; // cl
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // edi
  int v45; // eax
  __int64 result; // rax

  v3 = 0;
  v4 = 0;
  v8 = 1;
  if ( *((_BYTE *)a3 + 33) )
  {
    v9 = a3[1];
    v10 = *(_DWORD *)(a2 + 184);
    *(_QWORD *)(a2 + 24) = v9;
    if ( (v10 & 0x200) != 0 )
    {
LABEL_28:
      v20 = v9 + 7;
      v3 = 8;
      v21 = *(_QWORD *)(a2 + 176);
      *(_DWORD *)(a2 + 24) = v20 & 0xFFFFFFF8;
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      goto LABEL_63;
    }
    v11 = v9;
    v12 = v9;
    v13 = v10 & 0x20000;
    if ( !v13 || *(_QWORD *)(a2 + 32) >= v9 )
      goto LABEL_19;
    v14 = *(_QWORD *)(a2 + 448);
    v15 = v9;
    v16 = *(_QWORD *)(a2 + 40);
    if ( v9 >= v14 )
      v15 = *(_QWORD *)(a2 + 448);
    if ( v15 <= v16 )
    {
LABEL_19:
      *(_QWORD *)(a2 + 32) = v11;
      LODWORD(v9) = v12;
      if ( v13 )
      {
        v18 = *(_QWORD *)(a2 + 448);
        if ( v18 < v12 )
        {
LABEL_26:
          *(_QWORD *)(a2 + 448) = v12;
          goto LABEL_27;
        }
        if ( *(_QWORD *)(a2 + 40) > v12 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v12 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v19 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v18 )
              *(_QWORD *)(a2 + 448) = v19;
            goto LABEL_27;
          }
          goto LABEL_26;
        }
      }
LABEL_27:
      *(_QWORD *)(a2 + 40) = v12;
      goto LABEL_28;
    }
    if ( v14 >= v15 )
    {
      if ( v16 <= v15 )
      {
LABEL_18:
        *(_QWORD *)(a2 + 40) = v15;
        v12 = v11;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v17 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v14 )
          {
            *(_QWORD *)(a2 + 448) = v17;
            v11 = v9;
            goto LABEL_18;
          }
        }
        v11 = v9;
        goto LABEL_18;
      }
      v11 = v9;
    }
    *(_QWORD *)(a2 + 448) = v15;
    goto LABEL_18;
  }
  v22 = *(_DWORD *)(a2 + 184);
  if ( (v22 & 0x200) == 0 )
  {
    v23 = v22 & 0x20000;
    if ( v23 )
    {
      v24 = *(_QWORD *)(a2 + 448);
      v25 = a3[2];
      if ( v24 < v25
        || *(_QWORD *)(a2 + 40) > v25
        && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
         || v25 == 0x7FFFFFFFFFFFFFFFLL
         || (v25 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL, v25 < v24)) )
      {
        *(_QWORD *)(a2 + 448) = v25;
      }
    }
    v26 = a3[2];
    *(_QWORD *)(a2 + 40) = v26;
    if ( !v23 )
      goto LABEL_50;
    v27 = a3[1];
    if ( *(_QWORD *)(a2 + 32) >= v27 )
      goto LABEL_50;
    v28 = *(_QWORD *)(a2 + 448);
    if ( v27 >= v28 )
      v27 = *(_QWORD *)(a2 + 448);
    if ( v27 <= v26 )
      goto LABEL_50;
    if ( v28 >= v27 )
    {
      if ( v26 <= v27 )
      {
LABEL_49:
        *(_QWORD *)(a2 + 40) = v27;
LABEL_50:
        *(_QWORD *)(a2 + 32) = a3[1];
        if ( *((_BYTE *)a3 + 34) )
          *(_QWORD *)(a2 + 448) = a3[2];
        goto LABEL_52;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 < v28 )
          *(_QWORD *)(a2 + 448) = v29;
        goto LABEL_49;
      }
    }
    *(_QWORD *)(a2 + 448) = v27;
    goto LABEL_49;
  }
LABEL_52:
  v4 = 8;
  *(_QWORD *)(a2 + 456) = a3[3];
  v30 = *a3;
  *(_QWORD *)(a2 + 24) = *a3;
  v31 = *((_BYTE *)a3 + 32);
  if ( v31 && v31 < 0x1Fu )
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2723130681_62377270_FeatureDescriptorDetails)
      && *((__int16 *)a3 + 17) >= 0
      && *((_BYTE *)a3 + 32) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 674645LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 168), 674645LL);
    }
    *(_DWORD *)(a2 + 436) = 1 << *((_BYTE *)a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    *(_BYTE *)(a2 + 446) = *((_BYTE *)a3 + 32);
    v30 = *(_QWORD *)(a2 + 24);
  }
  v21 = *(_QWORD *)(a2 + 176);
  v32 = *(_DWORD *)(a2 + 436);
  v33 = *(_QWORD *)(a2 + 32);
  v34 = *(unsigned int *)(v21 + 472);
  v35 = (v34 + v30) >> *(_BYTE *)(v21 + 480);
  if ( v32 )
    v36 = -v32 & (unsigned __int64)(v33 + v32 - 1);
  else
    v36 = (v33 + v34) >> *(_BYTE *)(v21 + 480);
  if ( v35 > v36 )
    v3 = 1;
LABEL_63:
  v37 = *((_WORD *)a3 + 17);
  *(_WORD *)(a2 + 444) = v37;
  if ( (v37 & 0x80FF) != 0 )
  {
    if ( v37 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    if ( *(_DWORD *)(a2 + 240) == 128 )
    {
      v38 = v3 | 0x80000;
      if ( !(_BYTE)v37 )
        v38 = v3;
      v3 = v38;
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v21 = *(_QWORD *)(a2 + 176);
        v39 = 16 << *(_DWORD *)(v21 + 480);
        *(_DWORD *)(a2 + 436) = v39;
        *(_BYTE *)(a2 + 446) = 4;
        if ( v39 > *(_DWORD *)(v21 + 4728) )
        {
          v40 = 4;
          do
          {
            v39 >>= 1;
            --v40;
            *(_DWORD *)(a2 + 436) = v39;
            *(_BYTE *)(a2 + 446) = v40;
          }
          while ( v39 > *(_DWORD *)(v21 + 4728) );
          v21 = *(_QWORD *)(a2 + 176);
        }
      }
    }
  }
  if ( ((*(_DWORD *)(v21 + 24) & 0x40000) != 0
     && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100) == 0
     && (*(_DWORD *)(a2 + 496) & 0x20) == 0
     && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
     && (*(_DWORD *)(a2 + 184) & 8) == 0
     && *(_DWORD *)(a2 + 240) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(v21 + 24) & 0x40000) != 0
     && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 2)
    && (v3 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v41 = *(_DWORD *)(a2 + 184);
    if ( (v41 & 0x20000) != 0 )
    {
      if ( (v41 & 0x200) != 0 && *(_QWORD *)(a2 + 448) != *(_QWORD *)(a2 + 40) && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674739LL);
      *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v42 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v42 + 16)
      || (v43 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v43 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v43 + 40) )
    {
      v8 = 2;
    }
  }
  else
  {
    v8 = 0;
  }
  v44 = v3 | 0x230;
  v45 = v44 & *(_DWORD *)(a2 + 184);
  *(_BYTE *)(a2 + 5) = v8;
  if ( v45 != v44 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v44);
  result = *(unsigned int *)(a2 + 184);
  if ( ((unsigned int)result & v4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v4);
  return result;
}
