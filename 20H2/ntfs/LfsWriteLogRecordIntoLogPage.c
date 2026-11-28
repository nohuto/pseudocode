/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C011D720
 * Callers:
 *     LfsWrite @ 0x1C011D240 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C014998C (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     LfsComputeLogPageChecksum @ 0x1C005F700 (LfsComputeLogPageChecksum.c)
 *     LfsFlushToLsnPriv @ 0x1C0116408 (LfsFlushToLsnPriv.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C011E0A0 (LfsVerifyLogSpaceAvail.c)
 *     LfsAllocateLbcb @ 0x1C014A88C (LfsAllocateLbcb.c)
 */

__int64 __fastcall LfsWriteLogRecordIntoLogPage(
        __int64 a1,
        __int64 a2,
        int a3,
        char **a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9,
        unsigned __int16 a10,
        unsigned __int64 *a11)
{
  int v11; // edi
  char **v12; // rsi
  char **i; // r10
  __int64 v16; // r15
  __int64 v17; // r13
  int v18; // ebp
  int v19; // r15d
  unsigned int v20; // ebp
  unsigned int v21; // eax
  NTSTATUS v22; // ebx
  int v23; // ebp
  unsigned int v24; // r8d
  __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  unsigned __int64 *v27; // r12
  __int64 v28; // rdx
  int v29; // eax
  unsigned int v30; // r15d
  __int16 v31; // cx
  unsigned int v32; // ebp
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rbp
  __int64 v36; // rcx
  _DWORD *v37; // rax
  __int64 v38; // r13
  unsigned int v39; // ebp
  int v40; // ebx
  char v42; // bl
  __int64 *v43; // rcx
  __int64 *v44; // rdx
  unsigned int v45; // ebx
  int v46; // r8d
  unsigned __int8 v47; // bp
  unsigned int v48; // r12d
  __int64 Lbcb; // r8
  unsigned int v50; // ecx
  unsigned int v51; // r13d
  __int64 *v52; // r8
  unsigned int v53; // r10d
  int v54; // r9d
  unsigned int v55; // r13d
  int v56; // ebp
  __int64 v57; // r12
  unsigned __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  _DWORD *v61; // rax
  __int16 v62; // cx
  __int16 v63; // cx
  int v64; // r8d
  unsigned int v65; // r13d
  unsigned int v66; // r10d
  char *v67; // r11
  int v68; // edx
  __int64 v69; // r12
  unsigned int v70; // ecx
  int v71; // r8d
  void *v72; // r9
  unsigned int v73; // ecx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // r9
  unsigned int v77; // ecx
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // eax
  unsigned int v81; // ecx
  _QWORD *v82; // r9
  _QWORD *v83; // rcx
  __int64 *v84; // rax
  __int64 v85; // rcx
  _QWORD *v86; // rax
  _QWORD *v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rax
  unsigned int v90; // [rsp+30h] [rbp-78h]
  __int64 v91; // [rsp+38h] [rbp-70h]
  int v92; // [rsp+38h] [rbp-70h]
  unsigned int v93; // [rsp+40h] [rbp-68h]
  __int64 *v94; // [rsp+48h] [rbp-60h]
  char *v95; // [rsp+48h] [rbp-60h]
  __int64 v96; // [rsp+50h] [rbp-58h]
  __int64 Status; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v98; // [rsp+B8h] [rbp+10h]
  unsigned int v99; // [rsp+C0h] [rbp+18h]
  int v100; // [rsp+C8h] [rbp+20h]

  v98 = a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v99) = 0;
  v12 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
  }
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v16 = a1 + 144;
  v17 = *(_QWORD *)(a1 + 144);
  if ( v17 != a1 + 144 )
  {
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_DWORD *)(v17 + 40) & *(_DWORD *)(a1 + 44);
    if ( v19 )
      v20 = v18 - v19;
    else
      v20 = v18 - *(_DWORD *)(a1 + 80);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v20 )
    {
      v21 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
      v22 = Status;
      v99 = v21;
      if ( (_DWORD)Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v22);
      }
      v23 = v20 - *(unsigned __int16 *)(a1 + 96);
      if ( !v19 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v17 + 40) += *(_DWORD *)(a1 + 80);
        v19 = *(_DWORD *)(a1 + 80);
      }
      v24 = *(_DWORD *)(v17 + 40);
      v25 = *(_QWORD *)(v17 + 48);
      v26 = (((unsigned __int64)v24 + *(_QWORD *)(v17 + 16)) >> 3) + (*(_QWORD *)(v17 + 32) << *(_DWORD *)(a1 + 124));
      v27 = (unsigned __int64 *)(v25 + v24);
      v28 = v25 + v24 - v19;
      Status = v28;
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
      {
        *(_DWORD *)(v28 + 16) |= 2u;
        v24 = *(_DWORD *)(v17 + 40);
      }
      v29 = *(unsigned __int16 *)(a1 + 96);
      *(_DWORD *)(v17 + 80) |= 1u;
      v30 = v29 + v19;
      *(_DWORD *)(v17 + 40) = v11 + v24 + v29;
      *(_DWORD *)(v28 + 16) |= 1u;
      *(_QWORD *)(v17 + 72) = v26;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v28 + 32) = v26;
        v31 = *(_WORD *)(a1 + 44) & *(_WORD *)(v17 + 40);
        *(_WORD *)(v28 + 24) = v31;
        if ( !v31 )
          *(_WORD *)(v28 + 24) = 4096;
      }
      *(_QWORD *)(v17 + 64) = v26;
      v32 = v23 - v11;
      *(_QWORD *)(v28 + 8) = v26;
      if ( v32 >= *(unsigned __int16 *)(a1 + 96) )
        goto LABEL_17;
      v81 = v32 + *(_DWORD *)(v17 + 40);
      if ( v81 < *(_DWORD *)(v17 + 24) )
      {
        *(_DWORD *)(v17 + 40) = v81;
LABEL_17:
        **(_QWORD **)(a1 + 200) = v26;
        v33 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 548) = 1;
        *(_DWORD *)(v33 + 32) = v11;
        v34 = *(_DWORD *)(a1 + 428);
        if ( (v34 & 4) != 0 )
          *(_DWORD *)(a1 + 428) = v34 & 0xFFFFFFFB;
        v35 = v98;
        ExReleasePushLockEx(*(_QWORD *)(v98 + 56) + 104LL, 0LL);
        *a11 = v26;
        memset(v27, 0, *(unsigned __int16 *)(a1 + 96));
        v27[1] = a8;
        v27[2] = a7;
        v37 = a6;
        *v27 = v26;
        if ( v37 )
          *((_DWORD *)v27 + 9) = *v37;
        v38 = Status;
        *((_DWORD *)v27 + 6) = v11;
        *((_DWORD *)v27 + 7) = *(_DWORD *)(v35 + 32);
        *((_DWORD *)v27 + 8) = a5;
        for ( *((_WORD *)v27 + 20) |= (a10 >> 1) & 6; v11; v12 += 2 )
        {
          v39 = *((_DWORD *)v12 + 2);
          if ( *v12 )
          {
            v40 = -v39 & 7;
            memmove((void *)(v38 + v30), *v12, v39);
            v30 += v40 + v39;
            v11 -= v40 + v39;
          }
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
          LfsComputeLogPageChecksum(v36, v38, *(_DWORD *)(a1 + 40));
        return v99;
      }
      v86 = (_QWORD *)(a1 + 144);
      v87 = *(_QWORD **)(a1 + 144);
      if ( v87[1] == a1 + 144 )
      {
        v88 = *v87;
        if ( *(_QWORD **)(*v87 + 8LL) == v87 )
        {
          *v86 = v88;
          *(_QWORD *)(v88 + 8) = v86;
          *(_DWORD *)(v17 + 84) &= ~2u;
          *(_DWORD *)(v17 + 40) += v32;
          goto LABEL_17;
        }
      }
LABEL_108:
      __fastfail(3u);
    }
    v16 = a1 + 144;
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v42 = a10;
  v93 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
  if ( (_DWORD)Status )
    ExRaiseStatus(Status);
  LODWORD(Status) = (v42 & 2) != 0;
  v43 = *(__int64 **)v16;
  v44 = *(__int64 **)v16;
  v45 = v11 + *(unsigned __int16 *)(a1 + 96);
  if ( *(_QWORD *)v16 != v16 )
  {
    v46 = *((_DWORD *)v43 + 10);
    if ( v45 > *((_DWORD *)v43 + 6) - v46 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v46 != *(_DWORD *)(a1 + 80) )
    {
      if ( v43[1] != v16 )
        goto LABEL_108;
      v89 = *v43;
      if ( *(__int64 **)(*v43 + 8) != v43 )
        goto LABEL_108;
      *(_QWORD *)v16 = v89;
      *(_QWORD *)(v89 + 8) = v16;
      *((_DWORD *)v43 + 21) &= ~2u;
      v44 = *(__int64 **)v16;
    }
  }
  v47 = Status;
  v48 = v45;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v44 != (__int64 *)v16 )
      {
        Lbcb = (__int64)(v44 - 3);
        break;
      }
      Lbcb = LfsAllocateLbcb(a1, 1LL, v47);
      if ( Lbcb )
        break;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
      v44 = *(__int64 **)v16;
      v45 = v48;
    }
    v50 = *(_DWORD *)(Lbcb + 48) - *(_DWORD *)(Lbcb + 64);
    v51 = *(_DWORD *)(a1 + 40);
    if ( v50 >= v51 )
      v50 -= *(_DWORD *)(a1 + 80) * (v50 / v51);
    if ( v50 >= v45 )
      break;
    v44 = *(__int64 **)(Lbcb + 24);
    v45 -= v50;
  }
  v52 = *(__int64 **)v16;
  v94 = *(__int64 **)v16;
  v53 = *(_DWORD *)(*(_QWORD *)v16 + 40LL);
  v91 = *(_QWORD *)v16 - 24LL;
  v54 = v53 & *(_DWORD *)(a1 + 44);
  if ( !v54 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *((_DWORD *)v52 + 10) += *(_DWORD *)(a1 + 80);
    v53 = *((_DWORD *)v52 + 10);
    v54 = *(_DWORD *)(a1 + 80);
    v51 = *(_DWORD *)(a1 + 40);
    LOBYTE(v99) = 1;
  }
  v55 = v51 - v54;
  v56 = v11;
  v57 = v98;
  v58 = (((unsigned __int64)v53 + v52[2]) >> 3) + (v52[4] << *(_DWORD *)(a1 + 124));
  v59 = v52[6];
  Status = v59 + v53;
  v96 = v59 + v53 - v54;
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v59 + v53 - v54 + 16) |= 2u;
  memset((void *)(v59 + v53), 0, *(unsigned __int16 *)(a1 + 96));
  v60 = Status;
  *(_QWORD *)(Status + 8) = a8;
  *(_QWORD *)(v60 + 16) = a7;
  v61 = a6;
  *(_QWORD *)v60 = v58;
  if ( v61 )
    *(_DWORD *)(v60 + 36) = *v61;
  v62 = (a10 >> 1) & 6;
  *(_DWORD *)(v60 + 24) = v11;
  v63 = *(_WORD *)(v60 + 40) | v62;
  *(_DWORD *)(v60 + 28) = *(_DWORD *)(v57 + 32);
  *(_DWORD *)(v60 + 32) = a5;
  *(_WORD *)(v60 + 40) = v63;
  v64 = *(unsigned __int16 *)(a1 + 96);
  if ( v11 + v64 > v55 )
  {
    *(_WORD *)(v60 + 40) = v63 | 1;
    LOWORD(v64) = *(_WORD *)(a1 + 96);
  }
  v65 = v55 - (unsigned __int16)v64;
  *((_DWORD *)v94 + 10) += (unsigned __int16)v64;
  v66 = *((_DWORD *)v12 + 2);
  v67 = *v12;
  v68 = -v66 & 7;
  v100 = *(unsigned __int16 *)(a1 + 96);
  v95 = v67;
  LODWORD(v98) = v66;
  LODWORD(Status) = v68;
  if ( v11 )
  {
    v69 = v91;
    while ( v67 )
    {
      v70 = *(_DWORD *)(v69 + 64);
      v71 = *(_DWORD *)(a1 + 44) & v70;
      if ( (*(_DWORD *)(v69 + 108) & 4) == 0 )
      {
        v82 = *(_QWORD **)(a1 + 136);
        v83 = (_QWORD *)(v69 + 8);
        if ( *v82 != a1 + 128 )
          goto LABEL_108;
        *v83 = a1 + 128;
        *(_QWORD *)(v69 + 16) = v82;
        *v82 = v83;
        *(_QWORD *)(a1 + 136) = v83;
        *(_DWORD *)(v69 + 108) |= 4u;
        v70 = *(_DWORD *)(v69 + 64);
      }
      if ( !v100 && !v71 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v69 + 64) += *(_DWORD *)(a1 + 80);
        v70 = *(_DWORD *)(v69 + 64);
        LOBYTE(v99) = 1;
      }
      v72 = (void *)(*(_QWORD *)(v69 + 72) + v70);
      v100 = 0;
      if ( v66 > v65 )
      {
        v92 = 0;
        v73 = v65;
        v95 += v65;
        v90 = v65;
        LODWORD(v98) = v66 - v65;
      }
      else
      {
        v92 = v68;
        v73 = v66;
        v90 = v66;
        if ( v11 != v68 + v66 )
        {
          v74 = *((_DWORD *)v12 + 6);
          v12 += 2;
          LODWORD(v98) = v74;
          LODWORD(Status) = -v74 & 7;
          v95 = *v12;
        }
      }
      memmove(v72, v67, v73);
      v75 = v90;
      v76 = v96;
      v11 -= v92 + v90;
      v65 -= v92 + v90;
      *(_DWORD *)(v69 + 64) += v92 + v90;
      if ( (_BYTE)v99 && !v65 )
        *(_DWORD *)(v96 + 16) &= ~1u;
      if ( !v11 )
      {
        *(_DWORD *)(v69 + 104) |= 1u;
        *(_DWORD *)(v96 + 16) |= 1u;
        *(_QWORD *)(v69 + 96) = v58;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v96 + 32) = v58;
          v75 = *(unsigned __int16 *)(v69 + 64);
          LOWORD(v75) = *(_WORD *)(a1 + 44) & v75;
          *(_WORD *)(v96 + 24) = v75;
          if ( !(_WORD)v75 )
            *(_WORD *)(v96 + 24) = 4096;
        }
      }
      if ( v65 )
      {
        v68 = Status;
        v66 = v98;
        v67 = v95;
        if ( v11 )
          continue;
      }
      *(_QWORD *)(v69 + 88) = v58;
      *(_QWORD *)(v96 + 8) = v58;
      if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
      {
        LfsComputeLogPageChecksum(v75, v96, *(_DWORD *)(a1 + 40));
        v76 = v96;
      }
      if ( v65 < *(unsigned __int16 *)(a1 + 96) )
      {
        v77 = v65 + *(_DWORD *)(v69 + 64);
        if ( v77 >= *(_DWORD *)(v69 + 48) )
        {
          v84 = *(__int64 **)v16;
          if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
            goto LABEL_108;
          v85 = *v84;
          if ( *(__int64 **)(*v84 + 8) != v84 )
            goto LABEL_108;
          *(_QWORD *)v16 = v85;
          *(_QWORD *)(v85 + 8) = v16;
          *(_DWORD *)(v69 + 108) &= ~2u;
          *(_DWORD *)(v69 + 64) += v65;
          if ( !v11 )
            goto LABEL_71;
          v69 = *(_QWORD *)v16 - 24LL;
          v96 = *(_QWORD *)(v69 + 72);
        }
        else
        {
          v78 = *(unsigned int *)(a1 + 40);
          *(_DWORD *)(v69 + 64) = v77;
          v96 = v78 + v76;
        }
        v65 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      }
      v68 = Status;
      v66 = v98;
      v67 = v95;
LABEL_70:
      if ( !v11 )
        goto LABEL_71;
    }
    v66 = *((_DWORD *)v12 + 6);
    v12 += 2;
    LODWORD(v98) = v66;
    v68 = -v66 & 7;
    v67 = *v12;
    LODWORD(Status) = v68;
    v95 = v67;
    goto LABEL_70;
  }
LABEL_71:
  *a11 = v58;
  **(_QWORD **)(a1 + 200) = v58;
  v79 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v79 + 32) = v56;
  v80 = *(_DWORD *)(a1 + 428);
  if ( (v80 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v80 & 0xFFFFFFFB;
  return v93;
}
