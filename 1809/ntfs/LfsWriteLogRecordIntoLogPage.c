/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C00D6530
 * Callers:
 *     LfsWrite @ 0x1C00D6060 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C0120A4C (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     LfsComputeLogPageChecksum @ 0x1C005A96C (LfsComputeLogPageChecksum.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C00D6E80 (LfsVerifyLogSpaceAvail.c)
 *     LfsFlushToLsnPriv @ 0x1C00E2DF8 (LfsFlushToLsnPriv.c)
 *     LfsAllocateLbcb @ 0x1C01218D0 (LfsAllocateLbcb.c)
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
  __int64 **v16; // r15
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
  bool v43; // bp
  __int64 *v44; // rcx
  __int64 *v45; // rdx
  unsigned int v46; // ebx
  int v47; // r8d
  unsigned int v48; // r12d
  __int64 Lbcb; // r8
  unsigned int v50; // ecx
  unsigned int v51; // r13d
  __int64 *v52; // r8
  unsigned int v53; // r10d
  __int64 v54; // rbp
  int v55; // r9d
  unsigned int v56; // r13d
  __int64 v57; // r12
  unsigned __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  _DWORD *v61; // rax
  __int16 v62; // cx
  __int16 v63; // cx
  int v64; // r8d
  unsigned int v65; // r13d
  unsigned int v66; // r9d
  char *v67; // r8
  int v68; // r10d
  int v69; // r11d
  int v70; // ecx
  const void *v71; // rdx
  void *v72; // rcx
  unsigned int v73; // r12d
  int v74; // r8d
  __int64 v75; // rcx
  __int64 v76; // rdx
  unsigned int v77; // ecx
  __int64 v78; // rdx
  __int64 v79; // rax
  int v80; // eax
  unsigned int v81; // ecx
  __int64 v82; // r9
  _QWORD *v83; // r9
  _QWORD *v84; // rax
  __int64 *v85; // rax
  __int64 *v86; // rcx
  _QWORD *v87; // rax
  _QWORD *v88; // rcx
  __int64 v89; // rdx
  __int64 *v90; // rax
  unsigned int v91; // [rsp+30h] [rbp-68h]
  int v92; // [rsp+34h] [rbp-64h]
  unsigned int v93; // [rsp+38h] [rbp-60h]
  char *v94; // [rsp+40h] [rbp-58h]
  __int64 v95; // [rsp+48h] [rbp-50h]
  __int64 Status; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v97; // [rsp+A8h] [rbp+10h]
  unsigned int v98; // [rsp+B0h] [rbp+18h]
  __int64 *v99; // [rsp+B8h] [rbp+20h]

  v97 = a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v98) = 0;
  v12 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
  }
  v92 = v11;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v16 = (__int64 **)(a1 + 144);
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
      v98 = v21;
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
        v35 = v97;
        ExReleasePushLockEx(*(_QWORD *)(v97 + 56) + 104LL, 0LL);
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
        return v98;
      }
      v87 = (_QWORD *)(a1 + 144);
      v88 = *(_QWORD **)(a1 + 144);
      if ( v88[1] == a1 + 144 )
      {
        v89 = *v88;
        if ( *(_QWORD **)(*v88 + 8LL) == v88 )
        {
          *v87 = v89;
          *(_QWORD *)(v89 + 8) = v87;
          *(_DWORD *)(v17 + 84) &= ~2u;
          *(_DWORD *)(v17 + 40) += v32;
          goto LABEL_17;
        }
      }
LABEL_107:
      __fastfail(3u);
    }
    v16 = (__int64 **)(a1 + 144);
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
  v43 = (v42 & 2) != 0;
  v44 = *v16;
  v45 = *v16;
  v46 = v11 + *(unsigned __int16 *)(a1 + 96);
  if ( *v16 != (__int64 *)v16 )
  {
    v47 = *((_DWORD *)v44 + 10);
    if ( v46 > *((_DWORD *)v44 + 6) - v47 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v47 != *(_DWORD *)(a1 + 80) )
    {
      if ( (__int64 **)v44[1] != v16 )
        goto LABEL_107;
      v90 = (__int64 *)*v44;
      if ( *(__int64 **)(*v44 + 8) != v44 )
        goto LABEL_107;
      *v16 = v90;
      v90[1] = (__int64)v16;
      *((_DWORD *)v44 + 21) &= ~2u;
      v45 = *v16;
    }
  }
  v48 = v46;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v45 != (__int64 *)v16 )
      {
        Lbcb = (__int64)(v45 - 3);
        break;
      }
      Lbcb = LfsAllocateLbcb(a1, 1LL, v43);
      if ( Lbcb )
        break;
      LOBYTE(v82) = 1;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v82);
      v45 = *v16;
      v46 = v48;
    }
    v50 = *(_DWORD *)(Lbcb + 48) - *(_DWORD *)(Lbcb + 64);
    v51 = *(_DWORD *)(a1 + 40);
    if ( v50 >= v51 )
      v50 -= *(_DWORD *)(a1 + 80) * (v50 / v51);
    if ( v50 >= v46 )
      break;
    v45 = *(__int64 **)(Lbcb + 24);
    v46 -= v50;
  }
  v52 = *v16;
  v99 = v52;
  v53 = *((_DWORD *)v52 + 10);
  v54 = (__int64)(v52 - 3);
  v55 = *(_DWORD *)(a1 + 44) & v53;
  if ( !v55 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *((_DWORD *)v52 + 10) += *(_DWORD *)(a1 + 80);
    v53 = *((_DWORD *)v52 + 10);
    v55 = *(_DWORD *)(a1 + 80);
    v51 = *(_DWORD *)(a1 + 40);
    LOBYTE(v98) = 1;
  }
  v56 = v51 - v55;
  v57 = v97;
  v58 = (((unsigned __int64)v53 + v52[2]) >> 3) + (v52[4] << *(_DWORD *)(a1 + 124));
  v59 = v52[6];
  Status = v59 + v53;
  v95 = v59 + v53 - v55;
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v59 + v53 - v55 + 16) |= 2u;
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
  if ( v11 + v64 > v56 )
  {
    *(_WORD *)(v60 + 40) = v63 | 1;
    LOWORD(v64) = *(_WORD *)(a1 + 96);
  }
  v65 = v56 - (unsigned __int16)v64;
  *((_DWORD *)v99 + 10) += (unsigned __int16)v64;
  v66 = *((_DWORD *)v12 + 2);
  v67 = *v12;
  v68 = *(unsigned __int16 *)(a1 + 96);
  v69 = -v66 & 7;
  v94 = *v12;
  LODWORD(v97) = v66;
  LODWORD(Status) = v69;
  if ( v11 )
  {
    while ( v67 )
    {
      v70 = *(_DWORD *)(v54 + 64) & *(_DWORD *)(a1 + 44);
      if ( (*(_DWORD *)(v54 + 108) & 4) == 0 )
      {
        v83 = *(_QWORD **)(a1 + 136);
        v84 = (_QWORD *)(v54 + 8);
        if ( *v83 != a1 + 128 )
          goto LABEL_107;
        *(_QWORD *)(v54 + 16) = v83;
        *v84 = a1 + 128;
        *v83 = v84;
        v66 = v97;
        *(_QWORD *)(a1 + 136) = v84;
        *(_DWORD *)(v54 + 108) |= 4u;
      }
      if ( !v68 && !v70 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v54 + 64) += *(_DWORD *)(a1 + 80);
        LOBYTE(v98) = 1;
      }
      v71 = v67;
      v72 = (void *)(*(_QWORD *)(v54 + 72) + *(unsigned int *)(v54 + 64));
      LODWORD(v99) = 0;
      if ( v66 > v65 )
      {
        v91 = 0;
        v73 = v65;
        LODWORD(v97) = v66 - v65;
        v94 = &v67[v65];
      }
      else
      {
        v91 = v69;
        v73 = v66;
        if ( v11 != v69 + v66 )
        {
          v74 = *((_DWORD *)v12 + 6);
          v12 += 2;
          LODWORD(v97) = v74;
          LODWORD(Status) = -v74 & 7;
          v94 = *v12;
        }
      }
      memmove(v72, v71, v73);
      v75 = v91;
      v76 = v95;
      v11 -= v91 + v73;
      v65 -= v91 + v73;
      *(_DWORD *)(v54 + 64) += v91 + v73;
      if ( (_BYTE)v98 && !v65 )
        *(_DWORD *)(v95 + 16) &= ~1u;
      if ( !v11 )
      {
        *(_DWORD *)(v54 + 104) |= 1u;
        *(_DWORD *)(v95 + 16) |= 1u;
        *(_QWORD *)(v54 + 96) = v58;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v95 + 32) = v58;
          v75 = *(unsigned __int16 *)(a1 + 44);
          LOWORD(v75) = *(_WORD *)(v54 + 64) & v75;
          *(_WORD *)(v95 + 24) = v75;
          if ( !(_WORD)v75 )
            *(_WORD *)(v95 + 24) = 4096;
        }
      }
      if ( v65 )
      {
        v67 = v94;
        v66 = v97;
        v68 = (int)v99;
        v69 = Status;
        if ( v11 )
          continue;
      }
      *(_QWORD *)(v54 + 88) = v58;
      *(_QWORD *)(v95 + 8) = v58;
      if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
      {
        LfsComputeLogPageChecksum(v75, v95, *(_DWORD *)(a1 + 40));
        v76 = v95;
      }
      if ( v65 < *(unsigned __int16 *)(a1 + 96) )
      {
        v77 = v65 + *(_DWORD *)(v54 + 64);
        if ( v77 >= *(_DWORD *)(v54 + 48) )
        {
          v85 = *v16;
          if ( (__int64 **)(*v16)[1] != v16 )
            goto LABEL_107;
          v86 = (__int64 *)*v85;
          if ( *(__int64 **)(*v85 + 8) != v85 )
            goto LABEL_107;
          *v16 = v86;
          v86[1] = (__int64)v16;
          *(_DWORD *)(v54 + 108) &= ~2u;
          *(_DWORD *)(v54 + 64) += v65;
          if ( !v11 )
            goto LABEL_70;
          v54 = (__int64)(*v16 - 3);
          v78 = *(_QWORD *)(v54 + 72);
        }
        else
        {
          v78 = *(unsigned int *)(a1 + 40) + v76;
          *(_DWORD *)(v54 + 64) = v77;
        }
        v65 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v95 = v78;
      }
      v67 = v94;
      v66 = v97;
      v68 = (int)v99;
      v69 = Status;
LABEL_69:
      if ( !v11 )
        goto LABEL_70;
    }
    v66 = *((_DWORD *)v12 + 6);
    v12 += 2;
    LODWORD(v97) = v66;
    v69 = -v66 & 7;
    v67 = *v12;
    LODWORD(Status) = v69;
    v94 = v67;
    goto LABEL_69;
  }
LABEL_70:
  *a11 = v58;
  **(_QWORD **)(a1 + 200) = v58;
  v79 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v79 + 32) = v92;
  v80 = *(_DWORD *)(a1 + 428);
  if ( (v80 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v80 & 0xFFFFFFFB;
  return v93;
}
