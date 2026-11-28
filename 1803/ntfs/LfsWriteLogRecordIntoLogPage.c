/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C00C4110
 * Callers:
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     LfsComputeLogPageChecksum @ 0x1C00559E8 (LfsComputeLogPageChecksum.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C00C4970 (LfsVerifyLogSpaceAvail.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C0111D10 (LfsPrepareLfcbForLogRecord.c)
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
  int v16; // r12d
  __int64 *v17; // r15
  __int64 v18; // r13
  int v19; // r12d
  int v20; // r15d
  unsigned int v21; // r12d
  unsigned int v22; // eax
  NTSTATUS v23; // ebx
  int v24; // r12d
  unsigned int v25; // r8d
  __int64 v26; // rcx
  unsigned __int64 v27; // rbx
  unsigned __int64 *v28; // rbp
  __int64 v29; // rdx
  int v30; // eax
  unsigned int v31; // r15d
  __int16 v32; // cx
  unsigned int v33; // r12d
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // r13
  __int64 v37; // rcx
  _DWORD *v38; // rax
  int v39; // eax
  __int64 v40; // r13
  unsigned int v41; // ebp
  int v42; // ebx
  unsigned __int16 v44; // r13
  __int64 v45; // r8
  __int64 *v46; // r8
  unsigned int v47; // r10d
  int v48; // r9d
  int v49; // ecx
  __int64 v50; // rbx
  unsigned __int64 v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rcx
  _DWORD *v54; // rax
  int v55; // eax
  __int16 v56; // r13
  unsigned int v57; // ebp
  int v58; // edx
  unsigned int v59; // ebp
  unsigned int v60; // r8d
  char *v61; // r11
  __int64 v62; // rcx
  __int64 v63; // r13
  int v64; // edx
  void *v65; // r9
  unsigned int v66; // edx
  char *v67; // rax
  __int64 v68; // rdx
  unsigned int v69; // ecx
  __int64 v70; // rdx
  __int64 v71; // rax
  int v72; // eax
  unsigned int v73; // ecx
  _QWORD *v74; // r10
  _QWORD *v75; // rax
  __int64 *v76; // rax
  __int64 v77; // rcx
  _QWORD *v78; // rax
  _QWORD *v79; // rcx
  __int64 v80; // rdx
  unsigned int v81; // [rsp+30h] [rbp-78h]
  __int64 v82; // [rsp+38h] [rbp-70h]
  int v83; // [rsp+38h] [rbp-70h]
  unsigned int v84; // [rsp+40h] [rbp-68h]
  char *v85; // [rsp+48h] [rbp-60h]
  __int64 v86; // [rsp+50h] [rbp-58h]
  __int64 Status; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v88; // [rsp+B8h] [rbp+10h]
  unsigned int v89; // [rsp+C0h] [rbp+18h]
  __int64 *v90; // [rsp+C8h] [rbp+20h]

  v88 = a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v89) = 0;
  v12 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
  }
  v16 = v11;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v17 = (__int64 *)(a1 + 144);
  v18 = *(_QWORD *)(a1 + 144);
  if ( v18 != a1 + 144 )
  {
    v19 = *(_DWORD *)(a1 + 40);
    v20 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v18 + 40);
    if ( v20 )
      v21 = v19 - v20;
    else
      v21 = v19 - *(_DWORD *)(a1 + 80);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      v22 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
      v23 = Status;
      v89 = v22;
      if ( (_DWORD)Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v23);
      }
      v24 = v21 - *(unsigned __int16 *)(a1 + 96);
      if ( !v20 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v18 + 40) += *(_DWORD *)(a1 + 80);
        v20 = *(_DWORD *)(a1 + 80);
      }
      v25 = *(_DWORD *)(v18 + 40);
      v26 = *(_QWORD *)(v18 + 48);
      v27 = (((unsigned __int64)v25 + *(_QWORD *)(v18 + 16)) >> 3) + (*(_QWORD *)(v18 + 32) << *(_DWORD *)(a1 + 124));
      v28 = (unsigned __int64 *)(v25 + v26);
      v29 = v26 + v25 - v20;
      Status = v29;
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
      {
        *(_DWORD *)(v29 + 16) |= 2u;
        v25 = *(_DWORD *)(v18 + 40);
      }
      v30 = *(unsigned __int16 *)(a1 + 96);
      *(_DWORD *)(v18 + 80) |= 1u;
      v31 = v30 + v20;
      *(_DWORD *)(v18 + 40) = v11 + v25 + v30;
      *(_DWORD *)(v29 + 16) |= 1u;
      *(_QWORD *)(v18 + 72) = v27;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v29 + 32) = v27;
        v32 = *(_WORD *)(a1 + 44) & *(_WORD *)(v18 + 40);
        *(_WORD *)(v29 + 24) = v32;
        if ( !v32 )
          *(_WORD *)(v29 + 24) = 4096;
      }
      *(_QWORD *)(v18 + 64) = v27;
      v33 = v24 - v11;
      *(_QWORD *)(v29 + 8) = v27;
      if ( v33 < *(unsigned __int16 *)(a1 + 96) )
      {
        v73 = v33 + *(_DWORD *)(v18 + 40);
        if ( v73 >= *(_DWORD *)(v18 + 24) )
        {
          v78 = (_QWORD *)(a1 + 144);
          v79 = *(_QWORD **)(a1 + 144);
          if ( v79[1] != a1 + 144 || (v80 = *v79, *(_QWORD **)(*v79 + 8LL) != v79) )
            __fastfail(3u);
          *v78 = v80;
          *(_QWORD *)(v80 + 8) = v78;
          *(_DWORD *)(v18 + 84) &= ~2u;
          *(_DWORD *)(v18 + 40) += v33;
        }
        else
        {
          *(_DWORD *)(v18 + 40) = v73;
        }
      }
      **(_QWORD **)(a1 + 200) = v27;
      v34 = *(_QWORD *)(a1 + 200);
      *(_DWORD *)(a1 + 548) = 1;
      *(_DWORD *)(v34 + 32) = v11;
      v35 = *(_DWORD *)(a1 + 428);
      if ( (v35 & 4) != 0 )
        *(_DWORD *)(a1 + 428) = v35 & 0xFFFFFFFB;
      v36 = v88;
      ExReleasePushLockEx(*(_QWORD *)(v88 + 56) + 104LL, 0LL);
      *a11 = v27;
      memset(v28, 0, *(unsigned __int16 *)(a1 + 96));
      v28[1] = a8;
      v28[2] = a7;
      v38 = a6;
      *v28 = v27;
      if ( v38 )
        *((_DWORD *)v28 + 9) = *v38;
      *((_DWORD *)v28 + 6) = v11;
      v39 = *(_DWORD *)(v36 + 32);
      v40 = Status;
      *((_DWORD *)v28 + 7) = v39;
      *((_DWORD *)v28 + 8) = a5;
      for ( *((_WORD *)v28 + 20) |= (a10 >> 1) & 6; v11; v12 += 2 )
      {
        v41 = *((_DWORD *)v12 + 2);
        if ( *v12 )
        {
          v42 = -v41 & 7;
          memmove((void *)(v40 + v31), *v12, v41);
          v31 += v42 + v41;
          v11 -= v42 + v41;
        }
      }
      if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        LfsComputeLogPageChecksum(v37, v40, *(_DWORD *)(a1 + 40));
      return v89;
    }
    v17 = (__int64 *)(a1 + 144);
    v16 = v11;
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v44 = a10;
  v84 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
  if ( (_DWORD)Status )
    ExRaiseStatus(Status);
  LOBYTE(v45) = (v44 & 2) != 0;
  LfsPrepareLfcbForLogRecord(a1, v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96), v45);
  v46 = (__int64 *)*v17;
  v90 = v46;
  v47 = *((_DWORD *)v46 + 10);
  v82 = (__int64)(v46 - 3);
  v48 = *(_DWORD *)(a1 + 44) & v47;
  if ( !v48 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *((_DWORD *)v46 + 10) += *(_DWORD *)(a1 + 80);
    v47 = *((_DWORD *)v46 + 10);
    v48 = *(_DWORD *)(a1 + 80);
    LOBYTE(v89) = 1;
  }
  v49 = *(_DWORD *)(a1 + 124);
  v50 = v46[4];
  LODWORD(v88) = *(_DWORD *)(a1 + 40) - v48;
  v51 = (((unsigned __int64)v47 + v46[2]) >> 3) + (v50 << v49);
  v52 = v46[6];
  Status = v52 + v47;
  v86 = v52 + v47 - v48;
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v52 + v47 - v48 + 16) |= 2u;
  memset((void *)(v52 + v47), 0, *(unsigned __int16 *)(a1 + 96));
  v53 = Status;
  *(_QWORD *)(Status + 8) = a8;
  *(_QWORD *)(v53 + 16) = a7;
  v54 = a6;
  *(_QWORD *)v53 = v51;
  if ( v54 )
    *(_DWORD *)(v53 + 36) = *v54;
  *(_DWORD *)(v53 + 24) = v11;
  v55 = *(_DWORD *)(a2 + 32);
  v56 = *(_WORD *)(v53 + 40) | (v44 >> 1) & 6;
  v57 = v88;
  *(_DWORD *)(v53 + 28) = v55;
  *(_DWORD *)(v53 + 32) = a5;
  *(_WORD *)(v53 + 40) = v56;
  v58 = *(unsigned __int16 *)(a1 + 96);
  if ( v11 + v58 > v57 )
  {
    *(_WORD *)(v53 + 40) = v56 | 1;
    LOWORD(v58) = *(_WORD *)(a1 + 96);
  }
  v59 = v57 - (unsigned __int16)v58;
  *((_DWORD *)v90 + 10) += (unsigned __int16)v58;
  v60 = *((_DWORD *)v12 + 2);
  v61 = *v12;
  LODWORD(v62) = -v60 & 7;
  LODWORD(v90) = *(unsigned __int16 *)(a1 + 96);
  v85 = v61;
  LODWORD(v88) = v60;
  LODWORD(Status) = v62;
  if ( v11 )
  {
    v63 = v82;
    while ( v61 )
    {
      v64 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v63 + 64);
      if ( (*(_DWORD *)(v63 + 108) & 4) == 0 )
      {
        v74 = *(_QWORD **)(a1 + 136);
        v75 = (_QWORD *)(v63 + 8);
        if ( *v74 != a1 + 128 )
          __fastfail(3u);
        *v75 = a1 + 128;
        *(_QWORD *)(v63 + 16) = v74;
        *v74 = v75;
        *(_QWORD *)(a1 + 136) = v75;
        *(_DWORD *)(v63 + 108) |= 4u;
      }
      if ( !(_DWORD)v90 && !v64 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v63 + 64) += *(_DWORD *)(a1 + 80);
        LOBYTE(v89) = 1;
      }
      v65 = (void *)(*(_QWORD *)(v63 + 72) + *(unsigned int *)(v63 + 64));
      LODWORD(v90) = 0;
      if ( v60 > v59 )
      {
        v83 = 0;
        v66 = v59;
        v81 = v59;
        v85 = &v61[v59];
        LODWORD(v88) = v60 - v59;
      }
      else
      {
        v83 = v62;
        v66 = v60;
        v81 = v60;
        if ( v11 != (_DWORD)v62 + v60 )
        {
          v67 = v12[2];
          v12 += 2;
          v85 = v67;
          LODWORD(v88) = *((_DWORD *)v12 + 2);
          LODWORD(Status) = -(int)v88 & 7;
        }
      }
      memmove(v65, v61, v66);
      v62 = v81;
      v11 -= v83 + v81;
      v59 -= v83 + v81;
      *(_DWORD *)(v63 + 64) += v83 + v81;
      v68 = v86;
      if ( (_BYTE)v89 && !v59 )
        *(_DWORD *)(v86 + 16) &= ~1u;
      if ( !v11 )
      {
        *(_DWORD *)(v63 + 104) |= 1u;
        *(_DWORD *)(v86 + 16) |= 1u;
        *(_QWORD *)(v63 + 96) = v51;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v86 + 32) = v51;
          v62 = *(unsigned __int16 *)(v63 + 64);
          LOWORD(v62) = *(_WORD *)(a1 + 44) & v62;
          *(_WORD *)(v86 + 24) = v62;
          if ( !(_WORD)v62 )
            *(_WORD *)(v86 + 24) = 4096;
        }
      }
      if ( v59 )
      {
        v62 = (unsigned int)Status;
        v60 = v88;
        v61 = v85;
        if ( v11 )
          continue;
      }
      *(_QWORD *)(v63 + 88) = v51;
      *(_QWORD *)(v86 + 8) = v51;
      if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
      {
        LfsComputeLogPageChecksum(v62, v86, *(_DWORD *)(a1 + 40));
        v68 = v86;
      }
      if ( v59 < *(unsigned __int16 *)(a1 + 96) )
      {
        v69 = v59 + *(_DWORD *)(v63 + 64);
        if ( v69 >= *(_DWORD *)(v63 + 48) )
        {
          v76 = (__int64 *)*v17;
          if ( *(__int64 **)(*v17 + 8) != v17 || (v77 = *v76, *(__int64 **)(*v76 + 8) != v76) )
            __fastfail(3u);
          *v17 = v77;
          *(_QWORD *)(v77 + 8) = v17;
          *(_DWORD *)(v63 + 108) &= ~2u;
          *(_DWORD *)(v63 + 64) += v59;
          if ( !v11 )
            goto LABEL_63;
          v63 = *v17 - 24;
          v70 = *(_QWORD *)(v63 + 72);
        }
        else
        {
          v70 = *(unsigned int *)(a1 + 40) + v68;
          *(_DWORD *)(v63 + 64) = v69;
        }
        v59 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v86 = v70;
      }
      LODWORD(v62) = Status;
      v60 = v88;
      v61 = v85;
LABEL_62:
      if ( !v11 )
        goto LABEL_63;
    }
    v60 = *((_DWORD *)v12 + 6);
    v12 += 2;
    LODWORD(v88) = v60;
    LODWORD(v62) = -v60 & 7;
    v61 = *v12;
    LODWORD(Status) = v62;
    v85 = v61;
    goto LABEL_62;
  }
LABEL_63:
  *a11 = v51;
  **(_QWORD **)(a1 + 200) = v51;
  v71 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v71 + 32) = v16;
  v72 = *(_DWORD *)(a1 + 428);
  if ( (v72 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v72 & 0xFFFFFFFB;
  return v84;
}
