/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C0112F10
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0113B80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C0015E60 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C00255EC (NtfsReleaseHashBucket.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C0047D7C (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C0048264 (WPP_SF_qqZZ.c)
 */

_QWORD *__fastcall NtfsFindPrefixHashEntry(__int64 a1, int *a2, __int64 a3, char a4, __int64 a5, unsigned __int16 *a6)
{
  __int64 v6; // r13
  __int64 v8; // rbx
  int *v9; // r15
  USHORT *v10; // r14
  int v11; // r9d
  __int64 v12; // rsi
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r10
  unsigned __int16 v15; // ax
  int v16; // eax
  __int64 j; // rdi
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  __int64 v21; // r12
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // ecx
  __int64 v25; // r15
  unsigned __int16 v26; // dx
  __int64 v27; // rsi
  USHORT v28; // ax
  USHORT v29; // r14
  __int64 v30; // rdx
  USHORT v31; // ax
  WCHAR *v32; // r8
  USHORT Length; // ax
  _QWORD *v34; // r15
  int v35; // r13d
  size_t v36; // r8
  int v37; // edi
  int v38; // edx
  int v39; // edi
  __int64 v41; // rsi
  WCHAR *v42; // r15
  WCHAR *v43; // rcx
  int *v44; // r13
  int v45; // r9d
  WCHAR *v46; // r8
  int v47; // eax
  int v48; // ecx
  unsigned int v49; // edx
  __int64 v50; // r12
  __int64 m; // rdi
  __int64 v52; // r9
  __int64 v53; // rax
  int v54; // r8d
  unsigned int v55; // ecx
  unsigned int v56; // edx
  __int64 v57; // r13
  unsigned __int16 v58; // dx
  __int64 v59; // r14
  USHORT v60; // ax
  USHORT v61; // r15
  __int64 v62; // rax
  int v63; // r14d
  BOOLEAN v64; // al
  USHORT v65; // ax
  BOOLEAN v66; // al
  __int64 v67; // rsi
  __int64 v68; // r14
  char v69; // r15
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int16 *i; // r8
  __int16 *k; // r8
  _WORD *v74; // rdx
  _WORD *v75; // rdx
  int v76; // eax
  _QWORD *v77; // r8
  __int16 v78; // [rsp+40h] [rbp-E8h] BYREF
  __int16 v79; // [rsp+42h] [rbp-E6h] BYREF
  unsigned int v80; // [rsp+44h] [rbp-E4h]
  _QWORD *ExistingLcb; // [rsp+48h] [rbp-E0h]
  WCHAR *v82; // [rsp+50h] [rbp-D8h]
  int v83; // [rsp+58h] [rbp-D0h]
  unsigned int v84; // [rsp+5Ch] [rbp-CCh]
  unsigned int v85; // [rsp+60h] [rbp-C8h]
  UNICODE_STRING ConstantNameB; // [rsp+68h] [rbp-C0h] BYREF
  UNICODE_STRING v87; // [rsp+78h] [rbp-B0h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+88h] [rbp-A0h] BYREF
  UNICODE_STRING v89; // [rsp+98h] [rbp-90h] BYREF
  int v90; // [rsp+A8h] [rbp-80h]
  __int64 v91; // [rsp+B0h] [rbp-78h]
  const void *v92; // [rsp+B8h] [rbp-70h] BYREF
  void *v93; // [rsp+C0h] [rbp-68h]
  __int64 v94; // [rsp+C8h] [rbp-60h]
  __int64 v95; // [rsp+D0h] [rbp-58h]
  int *v96; // [rsp+D8h] [rbp-50h]
  __int64 v97; // [rsp+E0h] [rbp-48h]
  __int64 v100; // [rsp+140h] [rbp+18h]

  v100 = a3;
  v6 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v97 = v8;
  v94 = a3;
  ExistingLcb = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v78 = 92;
  v91 = 0LL;
  if ( !a3 )
  {
    v6 = *(_QWORD *)(v8 + 32);
    v100 = v6;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v9 = a2;
    v10 = a6;
  }
  else
  {
    v10 = a6;
    v9 = a2;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_cb114b96273337047ce279d0159d8350_Traceguids,
        a2,
        v6,
        v6 + 624,
        a6);
  }
  v11 = *(_DWORD *)(v6 + 640);
  v12 = a5;
  *(_DWORD *)(a5 + 72) = v11;
  *(_DWORD *)(a5 + 80) = v11;
  if ( v6 != *(_QWORD *)(v8 + 32) )
  {
    for ( i = &v78; i < &v79; ++i )
      v11 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 776) + 2LL * (unsigned __int16)*i) + 37 * v11;
    *(_DWORD *)(a5 + 72) = v11;
  }
  v13 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
  v14 = (unsigned __int16 *)((char *)v13 + *v10);
  while ( v13 < v14 )
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 776) + 2LL * *v13++) + 37 * v11;
  *(_DWORD *)(a5 + 72) = (int)abs32(314159269 * v11) % 1000000007;
  ExAcquirePushLockSharedEx(v9 + 4, 0LL);
  v15 = *(_WORD *)(v6 + 624);
  if ( !v15 )
  {
    ExReleasePushLockEx(v9 + 4, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_cb114b96273337047ce279d0159d8350_Traceguids);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v15;
  *(_DWORD *)(a5 + 76) = v15;
  v16 = v15 + *v10;
  *(_DWORD *)(a5 + 76) = v16;
  if ( v6 != *(_QWORD *)(v8 + 32) )
    *(_DWORD *)(a5 + 76) = v16 + 2;
  j = 0LL;
  v18 = *v9;
  v19 = *(_DWORD *)(a5 + 72);
  v20 = v19 & (*v9 - 1);
  v80 = v20;
  if ( v20 < v9[1] )
  {
    v20 = v19 & (2 * v18 - 1);
    v80 = v20;
  }
  v84 = v20 >> 10;
  v85 = v20 & 0x3FF;
  v82 = (WCHAR *)&v9[2 * (v20 >> 10) + 6];
  v21 = 16LL * (v20 & 0x3FF);
  ExAcquirePushLockSharedEx(v21 + *(_QWORD *)v82 + 8LL, 0LL);
  while ( 1 )
  {
    v22 = *(_DWORD *)(v12 + 72);
    v23 = 0;
    if ( !j )
    {
      v24 = v22 & (*v9 - 1);
      if ( v24 < v9[1] )
        v24 = v22 & (2 * *v9 - 1);
      j = *(_QWORD *)&v9[2 * (v24 >> 10) + 6] + 16LL * (v24 & 0x3FF);
    }
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      ++v23;
      if ( *(_DWORD *)(j + 16) == v22 )
        break;
    }
    if ( v23 > 5 && !v9[2] && (unsigned int)*v9 < 0x8000 )
      v9[2] = 1;
    if ( !j )
      break;
    if ( *(_DWORD *)(j + 20) == *(_DWORD *)(v12 + 76) )
    {
      v25 = *(_QWORD *)(j + 8);
      *(_QWORD *)&ConstantNameA.Length = 0LL;
      ConstantNameA.Buffer = 0LL;
      *(_QWORD *)&ConstantNameB.Length = 0LL;
      ConstantNameB.Buffer = 0LL;
      v26 = 0;
      v27 = *(_QWORD *)(v25 + 24);
      v28 = *(_WORD *)(v27 + 624);
      if ( !v28 )
        goto LABEL_130;
      if ( v6 != v27 )
      {
        v29 = *(_WORD *)(v6 + 624);
        if ( v29 >= v28 )
          goto LABEL_129;
        if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 176) + 32LL) )
        {
          v74 = *(_WORD **)(v27 + 632);
          if ( v74[(unsigned __int64)v29 >> 1] != 92
            || (ConstantNameA.Buffer = *(PWCH *)(v27 + 632),
                ConstantNameA.Length = v29,
                ConstantNameA.MaximumLength = v29,
                memcmp(*(const void **)(v6 + 632), v74, v29)) )
          {
LABEL_129:
            v10 = a6;
LABEL_130:
            v12 = a5;
            goto LABEL_131;
          }
          v26 = 2;
        }
        ConstantNameA.Buffer = (PWCH)(v26 + v29 + *(_QWORD *)(v27 + 632));
        ConstantNameA.Length = *(_WORD *)(v27 + 624) - v29 - v26;
        ConstantNameA.MaximumLength = ConstantNameA.Length;
        v10 = a6;
      }
      v30 = *(unsigned __int16 *)(v25 + 72);
      ConstantNameB.Length = v30;
      ConstantNameB.MaximumLength = v30;
      v31 = *v10;
      v32 = (WCHAR *)(*((_QWORD *)v10 + 1) + *v10 - v30);
      ConstantNameB.Buffer = v32;
      if ( ((_WORD)v30 == v31 || (v12 = a5, *(v32 - 1) == 92))
        && (v12 = a5,
            FsRtlAreNamesEqual(
              (PCUNICODE_STRING)(v25 + 72),
              &ConstantNameB,
              1u,
              *(PCWCH *)(*(_QWORD *)(v6 + 176) + 776LL))) )
      {
        if ( v6 == *(_QWORD *)(v25 + 24)
          || ((Length = ConstantNameA.Length, ConstantNameA.Length >= *v10)
            ? (Length = *v10, ConstantNameB.Length = *v10)
            : (ConstantNameB.Length = ConstantNameA.Length),
              ConstantNameB.MaximumLength = Length,
              ConstantNameB.Buffer = (PWCH)*((_QWORD *)v10 + 1),
              v9 = a2,
              FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 176) + 776LL))) )
        {
          v34 = *(_QWORD **)(j + 8);
          ExistingLcb = v34;
          v35 = 0;
          v83 = 0;
          v91 = *((_QWORD *)v10 + 1) + *v10;
          v12 = a5;
          *(_DWORD *)(a5 + 84) = 0;
          *(_DWORD *)(a5 + 76) = 0;
          goto LABEL_38;
        }
      }
      else
      {
LABEL_131:
        v9 = a2;
      }
    }
  }
  v35 = (int)a2;
  v83 = (int)a2;
  v34 = ExistingLcb;
LABEL_38:
  if ( v34 )
    goto LABEL_39;
  ExReleasePushLockEx(v21 + *(_QWORD *)v82 + 8LL, 0LL);
  v41 = *v10;
  v42 = (WCHAR *)*((_QWORD *)v10 + 1);
  v82 = v42;
  v43 = &v42[(unsigned __int64)(v41 - 2) >> 1];
  while ( (unsigned __int16)v41 > 2u )
  {
    LOWORD(v41) = v41 - 2;
    if ( *v43 == 92 )
    {
      WORD1(v92) = v41;
      v44 = a2;
      ExReleasePushLockEx(a2 + 4, 0LL);
      v45 = *(_DWORD *)(a5 + 80);
      if ( v100 != *(_QWORD *)(v8 + 32) )
      {
        for ( k = &v78; k < &v79; ++k )
          v45 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 776) + 2LL * (unsigned __int16)*k) + 37 * v45;
        *(_DWORD *)(a5 + 80) = v45;
        *(_DWORD *)(a5 + 84) += 2;
      }
      v46 = v42;
      v95 = (unsigned __int16)v41;
      while ( v46 < (WCHAR *)((char *)v42 + (unsigned __int16)v41) )
        v45 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 776) + 2LL * (unsigned __int16)*v46++) + 37 * v45;
      *(_DWORD *)(a5 + 80) = (int)abs32(314159269 * v45) % 1000000007;
      v90 = (unsigned __int16)v41;
      *(_DWORD *)(a5 + 84) += (unsigned __int16)v41;
      ExAcquirePushLockSharedEx(a2 + 4, 0LL);
      v47 = *a2;
      v48 = *(_DWORD *)(a5 + 80);
      v49 = v48 & (*a2 - 1);
      v80 = v49;
      if ( v49 < a2[1] )
      {
        v49 = v48 & (2 * v47 - 1);
        v80 = v49;
      }
      v84 = v49 >> 10;
      v85 = v49 & 0x3FF;
      v96 = &a2[2 * (v49 >> 10) + 6];
      v50 = 16LL * (v49 & 0x3FF);
      ExAcquirePushLockSharedEx(v50 + *(_QWORD *)v96 + 8LL, 0LL);
      m = 0LL;
      v52 = v100;
      while ( 1 )
      {
        do
        {
LABEL_68:
          v53 = a5;
          v54 = *(_DWORD *)(a5 + 80);
          v55 = 0;
          if ( !m )
          {
            v56 = v54 & (*v44 - 1);
            if ( v56 < v44[1] )
              v56 = v54 & (2 * *v44 - 1);
            m = *(_QWORD *)&v44[2 * (v56 >> 10) + 6] + 16LL * (v56 & 0x3FF);
            v53 = a5;
          }
          for ( m = *(_QWORD *)m; m; m = *(_QWORD *)m )
          {
            ++v55;
            if ( *(_DWORD *)(m + 16) == v54 )
              break;
          }
          if ( v55 > 5 && !v44[2] && (unsigned int)*v44 < 0x8000 )
            v44[2] = 1;
          if ( !m )
          {
            v35 = v83;
            v12 = a5;
            v34 = ExistingLcb;
LABEL_90:
            if ( !v34 )
            {
              ExReleasePushLockEx(v50 + *(_QWORD *)v96 + 8LL, 0LL);
              goto LABEL_92;
            }
            goto LABEL_39;
          }
        }
        while ( *(_DWORD *)(m + 20) != *(_DWORD *)(v53 + 84) );
        v57 = *(_QWORD *)(m + 8);
        *(_QWORD *)&v89.Length = 0LL;
        v89.Buffer = 0LL;
        *(_QWORD *)&v87.Length = 0LL;
        v87.Buffer = 0LL;
        v58 = 0;
        v59 = *(_QWORD *)(v57 + 24);
        v60 = *(_WORD *)(v59 + 624);
        if ( !v60 )
          goto LABEL_137;
        if ( v52 != v59 )
        {
          v61 = *(_WORD *)(v52 + 624);
          if ( v61 >= v60 )
            goto LABEL_136;
          if ( v52 != *(_QWORD *)(*(_QWORD *)(v52 + 176) + 32LL) )
          {
            v75 = *(_WORD **)(v59 + 632);
            if ( v75[(unsigned __int64)v61 >> 1] != 92
              || (v89.Buffer = *(PWCH *)(v59 + 632),
                  v89.Length = v61,
                  v89.MaximumLength = v61,
                  v76 = memcmp(*(const void **)(v52 + 632), v75, v61),
                  v52 = v100,
                  v76) )
            {
LABEL_136:
              v42 = v82;
LABEL_137:
              v44 = a2;
              goto LABEL_68;
            }
            v58 = 2;
          }
          v89.Buffer = (PWCH)(v58 + v61 + *(_QWORD *)(v59 + 632));
          v89.Length = *(_WORD *)(v59 + 624) - v61 - v58;
          v89.MaximumLength = v89.Length;
          v42 = v82;
        }
        v62 = *(unsigned __int16 *)(v57 + 72);
        v87.Length = v62;
        v87.MaximumLength = v62;
        v63 = v90;
        v87.Buffer = (WCHAR *)((char *)v42 + v90 - v62);
        if ( (_WORD)v62 != (_WORD)v41 && *(WCHAR *)((char *)v42 + v90 - v62 - 2) != 92 )
          goto LABEL_137;
        v64 = FsRtlAreNamesEqual((PCUNICODE_STRING)(v57 + 72), &v87, 1u, *(PCWCH *)(*(_QWORD *)(v52 + 176) + 776LL));
        v52 = v100;
        if ( !v64 )
          goto LABEL_137;
        if ( v100 != *(_QWORD *)(v57 + 24) )
        {
          v65 = v89.Length;
          if ( v89.Length >= (unsigned __int16)v41 )
            v65 = v41;
          v87.Length = v65;
          v87.MaximumLength = v65;
          v87.Buffer = v42;
          v66 = FsRtlAreNamesEqual(&v89, &v87, 1u, *(PCWCH *)(*(_QWORD *)(v100 + 176) + 776LL));
          v52 = v100;
          v44 = a2;
          if ( !v66 )
            continue;
        }
        v34 = *(_QWORD **)(m + 8);
        ExistingLcb = v34;
        v35 = *a6 - v63 - 2;
        v91 = v95 + 2 + *((_QWORD *)a6 + 1);
        v12 = a5;
        *(_DWORD *)(a5 + 84) = 0;
        goto LABEL_90;
      }
    }
    --v43;
  }
  v12 = a5;
  *(_DWORD *)(a5 + 84) = 0;
  v34 = ExistingLcb;
LABEL_92:
  if ( v34 )
  {
LABEL_39:
    v36 = *((unsigned __int16 *)v34 + 36);
    v37 = v36 + v35 + 2;
    if ( !v35 )
      v37 = *((unsigned __int16 *)v34 + 36);
    v93 = (void *)(*((_QWORD *)a6 + 1) + (unsigned int)*a6 - v37);
    LOWORD(v92) = v36;
    WORD1(v92) = v36;
    memmove(v93, (const void *)v34[10], v36);
    v38 = *a6;
    if ( v37 != v38 )
      memmove(
        *((void **)a6 + 1),
        (const void *)(*(_QWORD *)(v34[3] + 632LL)
                     + (unsigned int)*(unsigned __int16 *)(v34[3] + 624LL)
                     - (v38
                      - v37
                      - 2)),
        (unsigned int)(v38 - v37 - 2));
    if ( a4 == 1 && v35 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 2LL) & 4) == 0 )
    {
      v39 = 16;
    }
    else
    {
      v39 = 0;
      *(_DWORD *)(v12 + 156) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v34[6], 0LL, v39 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v84 + 6] + 8LL + 16LL * v85, 0LL);
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v94 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v94 + 168), 0);
      *(_QWORD *)(v12 + 96) = v34[6];
    }
    else
    {
      v67 = v34[6];
      v68 = *(_QWORD *)(v34[3] + 168LL);
      v69 = *(_BYTE *)(v34[24] + 65LL);
      v70 = v8 + 648;
      ExAcquirePushLockSharedEx(v70, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v67 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v68 + 28));
      ExReleasePushLockEx(v70, 0LL);
      if ( v94 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v94 + 168), 0);
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      NtfsReleaseHashBucket((__int64)a2, v80);
      ExReleasePushLockEx(a2 + 4, 0LL);
      NtfsAcquireFcbWithPaging(a1, v67, 0LL, v39);
      *(_QWORD *)(a5 + 96) = v67;
      ExistingLcb = NtfsFindExistingLcb(v71, v68, v67, &v92, v69, 0);
      ExAcquirePushLockSharedEx(v70, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v67 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v68 + 28));
      ExReleasePushLockEx(v70, 0LL);
      v34 = ExistingLcb;
      if ( !ExistingLcb )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3080890LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080890LL);
      }
    }
    *a6 = v35;
    a6[1] = v35;
    *((_QWORD *)a6 + 1) = v91;
  }
  else
  {
    ExReleasePushLockEx(a2 + 4, 0LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v77 = v34 + 9;
    if ( !v34 )
      v77 = 0LL;
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_cb114b96273337047ce279d0159d8350_Traceguids,
      v34,
      v77);
  }
  return v34;
}
