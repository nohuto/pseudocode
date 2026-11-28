/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00E8CC0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00E9920 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C00027C0 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C00286DC (NtfsReleaseHashBucket.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     WPP_SF_ @ 0x1C0044994 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C004A9F0 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C004AEE4 (WPP_SF_qqZZ.c)
 */

_QWORD *__fastcall NtfsFindPrefixHashEntry(__int64 a1, _DWORD *a2, __int64 a3, char a4, __int64 a5, USHORT *a6)
{
  __int64 v6; // r15
  __int64 v9; // rbx
  USHORT *v10; // r14
  int v11; // r9d
  _DWORD *v12; // rsi
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 j; // rdi
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  _DWORD *v21; // r13
  __int64 v22; // r12
  int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // r15
  unsigned __int16 v27; // dx
  __int64 v28; // r14
  unsigned __int16 v29; // ax
  __int64 v30; // r9
  unsigned __int64 v31; // rsi
  __int64 v32; // rdx
  USHORT v33; // ax
  WCHAR *v34; // r8
  USHORT Length; // ax
  _QWORD *v36; // rax
  int v37; // edi
  USHORT *v38; // r13
  _QWORD *v39; // r12
  __int64 v40; // r14
  size_t v41; // r8
  int v42; // esi
  int v43; // edx
  int v44; // esi
  __int64 v46; // rsi
  WCHAR *v47; // r12
  WCHAR *k; // rcx
  _DWORD *v49; // r13
  int v50; // r9d
  WCHAR *v51; // r8
  int v52; // eax
  int v53; // ecx
  unsigned int v54; // edx
  __int64 n; // r14
  __int64 v56; // r9
  __int64 v57; // rax
  int v58; // r8d
  unsigned int v59; // ecx
  unsigned int v60; // edx
  __int64 v61; // r13
  unsigned __int16 v62; // dx
  __int64 v63; // r15
  unsigned __int16 v64; // ax
  unsigned __int64 v65; // r12
  __int64 v66; // rax
  int v67; // r15d
  BOOLEAN v68; // al
  USHORT v69; // ax
  BOOLEAN v70; // al
  __int64 v71; // r14
  __int64 v72; // r15
  char v73; // r12
  __int64 v74; // rbx
  __int64 v75; // rcx
  __int16 *i; // r8
  __int16 *m; // r8
  size_t v78; // r8
  _WORD *v79; // rdx
  size_t v80; // r8
  _WORD *v81; // rdx
  int v82; // eax
  _QWORD *v83; // r8
  __int16 v84; // [rsp+40h] [rbp-E8h] BYREF
  __int16 v85; // [rsp+42h] [rbp-E6h] BYREF
  unsigned int v86; // [rsp+44h] [rbp-E4h]
  _QWORD *ExistingLcb; // [rsp+48h] [rbp-E0h]
  unsigned int v88; // [rsp+50h] [rbp-D8h]
  unsigned int v89; // [rsp+54h] [rbp-D4h]
  WCHAR *v90; // [rsp+58h] [rbp-D0h]
  UNICODE_STRING ConstantNameB; // [rsp+60h] [rbp-C8h] BYREF
  UNICODE_STRING v92; // [rsp+70h] [rbp-B8h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+80h] [rbp-A8h] BYREF
  UNICODE_STRING v94; // [rsp+90h] [rbp-98h] BYREF
  int v95; // [rsp+A0h] [rbp-88h]
  __int64 v96; // [rsp+A8h] [rbp-80h]
  __int64 v97; // [rsp+B0h] [rbp-78h]
  __int128 v98; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v99; // [rsp+C8h] [rbp-60h]
  _QWORD *v100; // [rsp+D0h] [rbp-58h]
  __int64 v101; // [rsp+D8h] [rbp-50h]
  __int64 v102; // [rsp+E0h] [rbp-48h]
  __int64 v105; // [rsp+140h] [rbp+18h]

  v105 = a3;
  v6 = a3;
  v9 = *(_QWORD *)(a1 + 96);
  v102 = v9;
  v97 = a3;
  ExistingLcb = 0LL;
  v98 = 0LL;
  v84 = 92;
  v96 = 0LL;
  if ( !a3 )
  {
    v6 = *(_QWORD *)(v9 + 32);
    v105 = v6;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v10 = a6;
  }
  else
  {
    v10 = a6;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_5c5623ca02c535b8ddaed01540015c4f_Traceguids,
        a2,
        v6,
        v6 + 624,
        a6);
  }
  v11 = *(_DWORD *)(v6 + 640);
  v12 = (_DWORD *)a5;
  *(_DWORD *)(a5 + 72) = v11;
  *(_DWORD *)(a5 + 80) = v11;
  if ( v6 != *(_QWORD *)(v9 + 32) )
  {
    for ( i = &v84; i < &v85; ++i )
      v11 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * (unsigned __int16)*i) + 37 * v11;
    *(_DWORD *)(a5 + 72) = v11;
  }
  v13 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
  v14 = (unsigned __int16 *)((char *)v13 + *v10);
  while ( v13 < v14 )
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * *v13++) + 37 * v11;
  *(_DWORD *)(a5 + 72) = (int)abs32(314159269 * v11) % 1000000007;
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v15 = *(unsigned __int16 *)(v6 + 624);
  if ( !(_WORD)v15 )
  {
    ExReleasePushLockEx(a2 + 4, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5c5623ca02c535b8ddaed01540015c4f_Traceguids);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v15;
  *(_DWORD *)(a5 + 76) = v15;
  v16 = v15 + *v10;
  *(_DWORD *)(a5 + 76) = v16;
  if ( v6 != *(_QWORD *)(v9 + 32) )
    *(_DWORD *)(a5 + 76) = v16 + 2;
  j = 0LL;
  v18 = *a2;
  v19 = *(_DWORD *)(a5 + 72);
  v20 = v19 & (*a2 - 1);
  v86 = v20;
  if ( v20 < a2[1] )
  {
    v20 = v19 & (2 * v18 - 1);
    v86 = v20;
  }
  v88 = v20 >> 10;
  v89 = v20 & 0x3FF;
  v21 = &a2[2 * (v20 >> 10)];
  v22 = 16LL * (v20 & 0x3FF);
  ExAcquirePushLockSharedEx(v22 + *((_QWORD *)v21 + 3) + 8LL, 0LL);
  while ( 1 )
  {
    v23 = v12[18];
    v24 = 0;
    if ( !j )
    {
      v25 = v23 & (*a2 - 1);
      if ( v25 < a2[1] )
        v25 = v23 & (2 * *a2 - 1);
      j = *(_QWORD *)&a2[2 * (v25 >> 10) + 6] + 16LL * (v25 & 0x3FF);
    }
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      ++v24;
      if ( *(_DWORD *)(j + 16) == v23 )
        break;
    }
    if ( v24 > 5 && !a2[2] && *a2 < 0x8000u )
      a2[2] = 1;
    if ( !j )
      break;
    if ( *(_DWORD *)(j + 20) == v12[19] )
    {
      v26 = *(_QWORD *)(j + 8);
      ConstantNameA = 0LL;
      ConstantNameB = 0LL;
      v27 = 0;
      v28 = *(_QWORD *)(v26 + 24);
      v29 = *(_WORD *)(v28 + 624);
      if ( !v29 )
        goto LABEL_131;
      v30 = v105;
      if ( v105 != v28 )
      {
        v31 = *(unsigned __int16 *)(v105 + 624);
        if ( (unsigned __int16)v31 >= v29 )
          goto LABEL_130;
        if ( v105 != *(_QWORD *)(*(_QWORD *)(v105 + 176) + 32LL) )
        {
          v78 = *(unsigned __int16 *)(v105 + 624);
          v79 = *(_WORD **)(v28 + 632);
          if ( v79[v31 >> 1] != 92
            || (ConstantNameA.Buffer = *(PWCH *)(v28 + 632),
                ConstantNameA.Length = v31,
                ConstantNameA.MaximumLength = v31,
                memcmp(*(const void **)(v105 + 632), v79, v78)) )
          {
LABEL_130:
            v12 = (_DWORD *)a5;
LABEL_131:
            v10 = a6;
            goto LABEL_132;
          }
          v27 = 2;
          v30 = v105;
        }
        ConstantNameA.Buffer = (PWCH)(v27 + v31 + *(_QWORD *)(v28 + 632));
        ConstantNameA.Length = *(_WORD *)(v28 + 624) - v31 - v27;
        ConstantNameA.MaximumLength = ConstantNameA.Length;
        v12 = (_DWORD *)a5;
      }
      v32 = *(unsigned __int16 *)(v26 + 72);
      ConstantNameB.Length = v32;
      ConstantNameB.MaximumLength = v32;
      v10 = a6;
      v33 = *a6;
      v34 = (WCHAR *)(*((_QWORD *)a6 + 1) + *a6 - v32);
      ConstantNameB.Buffer = v34;
      if ( ((_WORD)v32 == v33 || *(v34 - 1) == 92)
        && FsRtlAreNamesEqual(
             (PCUNICODE_STRING)(v26 + 72),
             &ConstantNameB,
             1u,
             *(PCWCH *)(*(_QWORD *)(v30 + 176) + 784LL)) )
      {
        if ( v105 == *(_QWORD *)(v26 + 24) )
        {
          v6 = v105;
LABEL_37:
          v36 = *(_QWORD **)(j + 8);
          ExistingLcb = v36;
          v96 = *((_QWORD *)a6 + 1) + *a6;
          v12[21] = 0;
          v12[19] = 0;
          goto LABEL_38;
        }
        Length = ConstantNameA.Length;
        if ( ConstantNameA.Length >= *a6 )
        {
          Length = *a6;
          ConstantNameB.Length = *a6;
        }
        else
        {
          ConstantNameB.Length = ConstantNameA.Length;
        }
        ConstantNameB.MaximumLength = Length;
        ConstantNameB.Buffer = (PWCH)*((_QWORD *)a6 + 1);
        v6 = v105;
        if ( FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(*(_QWORD *)(v105 + 176) + 784LL)) )
          goto LABEL_37;
      }
      else
      {
LABEL_132:
        v6 = v105;
      }
    }
  }
  v36 = ExistingLcb;
LABEL_38:
  v37 = 0;
  if ( v36 )
  {
    v38 = a6;
    v39 = ExistingLcb;
    goto LABEL_40;
  }
  ExReleasePushLockEx(v22 + 8 + *((_QWORD *)v21 + 3), 0LL);
  v46 = *v10;
  v47 = (WCHAR *)*((_QWORD *)v10 + 1);
  v90 = v47;
  for ( k = &v47[(unsigned __int64)(v46 - 2) >> 1]; ; --k )
  {
    if ( (unsigned __int16)v46 <= 2u )
    {
      v40 = a5;
      *(_DWORD *)(a5 + 84) = 0;
      v37 = 0;
      v38 = a6;
      v39 = ExistingLcb;
      goto LABEL_41;
    }
    LOWORD(v46) = v46 - 2;
    if ( *k == 92 )
      break;
  }
  WORD1(v98) = v46;
  v49 = a2;
  ExReleasePushLockEx(a2 + 4, 0LL);
  v50 = *(_DWORD *)(a5 + 80);
  if ( v6 != *(_QWORD *)(v9 + 32) )
  {
    for ( m = &v84; m < &v85; ++m )
      v50 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * (unsigned __int16)*m) + 37 * v50;
    *(_DWORD *)(a5 + 80) = v50;
    *(_DWORD *)(a5 + 84) += 2;
  }
  v51 = v47;
  v99 = (unsigned __int16)v46;
  while ( v51 < (WCHAR *)((char *)v47 + (unsigned __int16)v46) )
    v50 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * (unsigned __int16)*v51++) + 37 * v50;
  *(_DWORD *)(a5 + 80) = (int)abs32(314159269 * v50) % 1000000007;
  v95 = (unsigned __int16)v46;
  *(_DWORD *)(a5 + 84) += (unsigned __int16)v46;
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v52 = *a2;
  v53 = *(_DWORD *)(a5 + 80);
  v54 = v53 & (*a2 - 1);
  v86 = v54;
  if ( v54 < a2[1] )
  {
    v54 = v53 & (2 * v52 - 1);
    v86 = v54;
  }
  v88 = v54 >> 10;
  v89 = v54 & 0x3FF;
  v100 = &a2[2 * (v54 >> 10) + 6];
  v101 = 16LL * (v54 & 0x3FF);
  ExAcquirePushLockSharedEx(*v100 + 8LL + v101, 0LL);
  n = 0LL;
  v37 = 0;
  v56 = v105;
  while ( 1 )
  {
    v57 = a5;
    v58 = *(_DWORD *)(a5 + 80);
    v59 = 0;
    if ( !n )
    {
      v60 = v58 & (*v49 - 1);
      if ( v60 < v49[1] )
        v60 = v58 & (2 * *v49 - 1);
      n = *(_QWORD *)&v49[2 * (v60 >> 10) + 6] + 16LL * (v60 & 0x3FF);
      v57 = a5;
    }
    for ( n = *(_QWORD *)n; n; n = *(_QWORD *)n )
    {
      ++v59;
      if ( *(_DWORD *)(n + 16) == v58 )
        break;
    }
    if ( v59 > 5 && !v49[2] && *v49 < 0x8000u )
      v49[2] = 1;
    if ( !n )
      break;
    if ( *(_DWORD *)(n + 20) != *(_DWORD *)(v57 + 84) )
      continue;
    v61 = *(_QWORD *)(n + 8);
    v94 = 0LL;
    v92 = 0LL;
    v62 = 0;
    v63 = *(_QWORD *)(v61 + 24);
    v64 = *(_WORD *)(v63 + 624);
    if ( !v64 )
      goto LABEL_138;
    if ( v56 != v63 )
    {
      v65 = *(unsigned __int16 *)(v56 + 624);
      if ( (unsigned __int16)v65 >= v64 )
        goto LABEL_137;
      if ( v56 != *(_QWORD *)(*(_QWORD *)(v56 + 176) + 32LL) )
      {
        v80 = *(unsigned __int16 *)(v56 + 624);
        v81 = *(_WORD **)(v63 + 632);
        if ( v81[v65 >> 1] != 92
          || (v94.Buffer = *(PWCH *)(v63 + 632),
              v94.Length = v65,
              v94.MaximumLength = v65,
              v82 = memcmp(*(const void **)(v56 + 632), v81, v80),
              v56 = v105,
              v82) )
        {
LABEL_137:
          v47 = v90;
LABEL_138:
          v49 = a2;
          continue;
        }
        v62 = 2;
      }
      v94.Buffer = (PWCH)(v62 + v65 + *(_QWORD *)(v63 + 632));
      v94.Length = *(_WORD *)(v63 + 624) - v65 - v62;
      v94.MaximumLength = v94.Length;
      v47 = v90;
    }
    v66 = *(unsigned __int16 *)(v61 + 72);
    v92.Length = v66;
    v92.MaximumLength = v66;
    v67 = v95;
    v92.Buffer = (WCHAR *)((char *)v47 + v95 - v66);
    if ( (_WORD)v66 != (_WORD)v46 && *(WCHAR *)((char *)v47 + v95 - v66 - 2) != 92 )
      goto LABEL_138;
    v68 = FsRtlAreNamesEqual((PCUNICODE_STRING)(v61 + 72), &v92, 1u, *(PCWCH *)(*(_QWORD *)(v56 + 176) + 784LL));
    v56 = v105;
    if ( !v68 )
      goto LABEL_138;
    if ( v105 != *(_QWORD *)(v61 + 24) )
    {
      v69 = v94.Length;
      if ( v94.Length >= (unsigned __int16)v46 )
        v69 = v46;
      v92.Length = v69;
      v92.MaximumLength = v69;
      v92.Buffer = v47;
      v70 = FsRtlAreNamesEqual(&v94, &v92, 1u, *(PCWCH *)(*(_QWORD *)(v105 + 176) + 784LL));
      v56 = v105;
      v49 = a2;
      if ( !v70 )
        continue;
    }
    v39 = *(_QWORD **)(n + 8);
    ExistingLcb = v39;
    v38 = a6;
    v37 = *a6 - v67 - 2;
    v96 = v99 + 2 + *((_QWORD *)a6 + 1);
    *(_DWORD *)(a5 + 84) = 0;
    goto LABEL_93;
  }
  v38 = a6;
  v39 = ExistingLcb;
LABEL_93:
  if ( !v39 )
    ExReleasePushLockEx(*v100 + v101 + 8, 0LL);
LABEL_40:
  v40 = a5;
LABEL_41:
  if ( v39 )
  {
    v41 = *((unsigned __int16 *)v39 + 36);
    v42 = v41 + v37 + 2;
    if ( !v37 )
      v42 = *((unsigned __int16 *)v39 + 36);
    *((_QWORD *)&v98 + 1) = *((_QWORD *)v38 + 1) + (unsigned int)*v38 - v42;
    LOWORD(v98) = v41;
    WORD1(v98) = v41;
    memmove(*((void **)&v98 + 1), (const void *)v39[10], v41);
    v43 = *v38;
    if ( v42 != v43 )
      memmove(
        *((void **)v38 + 1),
        (const void *)(*(_QWORD *)(v39[3] + 632LL)
                     + (unsigned int)*(unsigned __int16 *)(v39[3] + 624LL)
                     - (v43
                      - v42
                      - 2)),
        (unsigned int)(v43 - v42 - 2));
    if ( a4 == 1 && v37 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 2LL) & 4) == 0 )
    {
      v44 = 16;
    }
    else
    {
      v44 = 0;
      *(_DWORD *)(v40 + 156) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v39[6], 0LL, v44 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v88 + 6] + 8LL + 16LL * v89, 0LL);
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v97 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v97 + 168), 0);
      *(_QWORD *)(v40 + 96) = v39[6];
    }
    else
    {
      v71 = v39[6];
      v72 = *(_QWORD *)(v39[3] + 168LL);
      v73 = *(_BYTE *)(v39[24] + 65LL);
      v74 = v9 + 656;
      ExAcquirePushLockSharedEx(v74, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v71 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v72 + 28));
      ExReleasePushLockEx(v74, 0LL);
      if ( v97 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v97 + 168), 0);
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      NtfsReleaseHashBucket((__int64)a2, v86);
      ExReleasePushLockEx(a2 + 4, 0LL);
      NtfsAcquireFcbWithPaging(a1, v71, 0LL, v44);
      *(_QWORD *)(a5 + 96) = v71;
      ExistingLcb = NtfsFindExistingLcb(v75, v72, v71, (const void **)&v98, v73, 0);
      ExAcquirePushLockSharedEx(v74, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v71 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v72 + 28));
      ExReleasePushLockEx(v74, 0LL);
      v39 = ExistingLcb;
      if ( !ExistingLcb )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080897LL);
    }
    *v38 = v37;
    v38[1] = v37;
    *((_QWORD *)v38 + 1) = v96;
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
    v83 = v39 + 9;
    if ( !v39 )
      v83 = 0LL;
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_5c5623ca02c535b8ddaed01540015c4f_Traceguids,
      v39,
      v83);
  }
  return v39;
}
