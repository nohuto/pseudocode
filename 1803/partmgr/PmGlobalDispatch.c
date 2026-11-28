/*
 * XREFs of PmGlobalDispatch @ 0x1C0001DB0
 * Callers:
 *     <none>
 * Callees:
 *     PartitionIo @ 0x1C0002420 (PartitionIo.c)
 *     PmIsOverlap @ 0x1C0006B2C (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000A00C (PmRedirectRequest.c)
 *     McTemplateK0pxxc @ 0x1C000A0B4 (McTemplateK0pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmGlobalDispatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned __int8 *v6; // rdi
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // r15
  ULONG64 v15; // rax
  signed __int64 v16; // rbx
  void (__fastcall *v17)(__int64); // rax
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // di
  __int64 v23; // r15
  ULONG64 v24; // rax
  signed __int64 v25; // rbx
  void (__fastcall *v26)(__int64); // rax
  int v27; // ebx
  __int64 v28; // rdx
  char v29; // r9
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdi
  __int64 v32; // r8
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r15
  unsigned __int64 v37; // rdx
  __int64 v38; // r8
  int v39; // ebx
  unsigned __int16 v40; // r9
  __int64 v41; // rax
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  PEPROCESS v44; // rax
  int v45; // edx
  int v46; // r8d
  PEPROCESS v47; // r13
  PEPROCESS v48; // r12
  unsigned __int64 v49; // rbx
  __int64 LockArray_high; // rdx
  char v51; // r9
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rdi
  __int64 v54; // r8
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // r15
  unsigned __int64 v59; // rdx
  __int64 v60; // r8
  int v61; // ebx
  unsigned __int16 v62; // r9
  __int64 v63; // rax
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  PEPROCESS RequestorProcess; // rax
  int v67; // edx
  int v68; // r8d
  PEPROCESS v69; // r13
  PEPROCESS v70; // r12
  unsigned __int64 v71; // rbx
  char v72; // [rsp+30h] [rbp-48h]
  char v73; // [rsp+30h] [rbp-48h]
  unsigned __int64 v74; // [rsp+80h] [rbp+8h]
  __int64 v75; // [rsp+80h] [rbp+8h]
  unsigned __int64 v76; // [rsp+80h] [rbp+8h]
  __int64 v77; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v79; // [rsp+90h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned __int8 **)(a2 + 184);
  v8 = *v6;
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v4 + 8) + 8 * v8);
  if ( (char *)v9 != (char *)&PmIo )
  {
    if ( (char *)v9 == (char *)&PmWrite )
    {
      if ( *(_DWORD *)(v4 + 512) )
      {
        if ( (v6[2] & 0x10) == 0
          && *(_DWORD *)(v4 + 648) == 1
          && (unsigned __int8)PmIsOverlap(v4, *((_QWORD *)v6 + 3), *((unsigned int *)v6 + 2)) )
        {
          PmRedirectRequest(v4, a2);
          return 259;
        }
        else
        {
          v18 = *(_QWORD *)(a2 + 184);
          v19 = *(_QWORD *)(a1 + 64);
          *(_OWORD *)(v18 - 72) = *(_OWORD *)v18;
          *(_OWORD *)(v18 - 56) = *(_OWORD *)(v18 + 16);
          *(_OWORD *)(v18 - 40) = *(_OWORD *)(v18 + 32);
          *(_QWORD *)(v18 - 24) = *(_QWORD *)(v18 + 48);
          *(_BYTE *)(v18 - 69) = 0;
          v20 = *(_QWORD *)(a2 + 184);
          v21 = *(unsigned int *)(v18 + 16);
          *(_QWORD *)(v20 - 16) = &PmIoCompletion;
          *(_QWORD *)(v20 - 8) = v21;
          *(_BYTE *)(v20 - 69) = -32;
          v22 = *(_BYTE *)(v19 + 704);
          v23 = *(_QWORD *)(v19 + 720);
          v24 = KeQueryUnbiasedInterruptTimePrecise(&v79);
          *(_QWORD *)(v18 + 8) = v24;
          v25 = v24;
          if ( v22 )
          {
            *(_BYTE *)(v18 + 1) = 1;
            if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
            {
              *(_BYTE *)(v18 + 1) |= 2u;
              v51 = 1;
            }
            else
            {
              v51 = 0;
            }
            LODWORD(v76) = 1;
            HIDWORD(v76) = v51 != 0;
            v52 = v76 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 64), v76);
            v53 = 0LL;
            if ( (_DWORD)v52 == 1 || v51 && HIDWORD(v52) == 1 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v54 = *(_QWORD *)(*(_QWORD *)(v23 + 72) + 8 * LockArray_high);
              v55 = v52;
              if ( v54 )
              {
                if ( (_DWORD)v52 == 1 )
                {
                  v56 = *(_QWORD *)(v23 + 80);
                  if ( v25 > v56 )
                  {
                    *(_QWORD *)(v54 + 40) += v25 - v56;
                    v55 = 1;
                  }
                }
                LockArray_high = v55;
                if ( v51 )
                {
                  v52 >>= 32;
                  if ( (_DWORD)v52 == 1 )
                  {
                    v52 = *(_QWORD *)(v23 + 88);
                    if ( v25 > (__int64)v52 )
                      *(_QWORD *)(v54 + 104) += v25 - v52;
                  }
                }
              }
              if ( v55 == 1 )
              {
                v57 = *(_QWORD *)(v23 + 80);
                if ( v25 > v57 )
                  v53 = v25 - v57;
              }
            }
            if ( v53 )
            {
              v58 = *(_QWORD *)(v19 + 1128);
              if ( (unsigned __int8)PoEnergyEstimationEnabled(v52, LockArray_high) )
              {
                if ( v58 )
                {
                  v59 = v53;
                  v77 = 0LL;
                  v60 = 0LL;
                  v61 = 5;
                  v62 = 0;
                  if ( *(_WORD *)v58 )
                  {
                    while ( 1 )
                    {
                      v63 = 32LL * v62;
                      v64 = *(_QWORD *)(v63 + v58 + 24);
                      v65 = *(unsigned int *)(v63 + v58 + 32);
                      if ( v64 >= v59 )
                        v64 = v59;
                      v60 += v64 * v65;
                      v77 = v60;
                      v59 -= v64;
                      if ( !v59 )
                        break;
                      if ( ++v62 >= *(_WORD *)v58 )
                        goto LABEL_62;
                    }
                    v61 = v62 + 1;
                  }
LABEL_62:
                  RequestorProcess = IoGetRequestorProcess((PIRP)a2);
                  v69 = *(PEPROCESS *)(v58 + 208);
                  v70 = RequestorProcess;
                  *(_DWORD *)(v58 + 232) = v61;
                  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                  {
                    v73 = v61;
                    v71 = v77;
                    McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v67, v68, (_DWORD)v69, v77, v53, v73);
                  }
                  else
                  {
                    v71 = v77;
                  }
                  PsUpdateComponentPower(v69, 1LL, v71 / 0x2710);
                  if ( v70 != v69 )
                  {
                    if ( v70 && !(unsigned __int8)ObReferenceObjectSafe(v70) )
                      v70 = 0LL;
                    if ( v69 )
                      ObDereferenceObjectDeferDelete(v69);
                  }
                  *(_QWORD *)(v58 + 208) = v70;
                }
              }
            }
          }
          else
          {
            *(_BYTE *)(v18 + 1) = 0;
          }
          v26 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v19 + 712) + 8LL);
          if ( v26 )
            v26(a2);
          return IofCallDriver(*(PDEVICE_OBJECT *)(v19 + 24), (PIRP)a2);
        }
      }
      else
      {
        v27 = -1073741662;
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = -1073741662;
        IofCompleteRequest((PIRP)a2, 0);
      }
    }
    else
    {
      if ( v9 != PartitionWrite )
        return ((__int64 (__fastcall *)(__int64))v9)(a1);
      if ( (*(_DWORD *)(v4 + 48) & 8) == 0 )
        return PartitionIo(a1, a2, v8, a4);
      v27 = -1073741810;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = -1073741810;
      IofCompleteRequest((PIRP)a2, 0);
    }
    return v27;
  }
  *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
  *(_OWORD *)(v6 - 56) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(v6 - 40) = *((_OWORD *)v6 + 2);
  *((_QWORD *)v6 - 3) = *((_QWORD *)v6 + 6);
  *(v6 - 69) = 0;
  v11 = *(_QWORD *)(a2 + 184);
  v12 = *((unsigned int *)v6 + 4);
  *(_QWORD *)(v11 - 16) = &PmIoCompletion;
  *(_QWORD *)(v11 - 8) = v12;
  *(_BYTE *)(v11 - 69) = -32;
  v13 = *(_BYTE *)(v4 + 704);
  v14 = *(_QWORD *)(v4 + 720);
  v15 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v15;
  v16 = v15;
  if ( v13 )
  {
    v6[1] = 1;
    if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
    {
      v6[1] |= 2u;
      v29 = 1;
    }
    else
    {
      v29 = 0;
    }
    LODWORD(v74) = 1;
    HIDWORD(v74) = v29 != 0;
    v30 = v74 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), v74);
    v31 = 0LL;
    if ( (_DWORD)v30 == 1 || v29 && HIDWORD(v30) == 1 )
    {
      v28 = HIDWORD(KeGetPcr()[1].LockArray);
      v32 = *(_QWORD *)(*(_QWORD *)(v14 + 72) + 8 * v28);
      v33 = v30;
      if ( v32 )
      {
        if ( (_DWORD)v30 == 1 )
        {
          v34 = *(_QWORD *)(v14 + 80);
          if ( v16 > v34 )
          {
            *(_QWORD *)(v32 + 40) += v16 - v34;
            v33 = 1;
          }
        }
        v28 = v33;
        if ( v29 )
        {
          v30 >>= 32;
          if ( (_DWORD)v30 == 1 )
          {
            v30 = *(_QWORD *)(v14 + 88);
            if ( v16 > (__int64)v30 )
              *(_QWORD *)(v32 + 104) += v16 - v30;
          }
        }
      }
      if ( v33 == 1 )
      {
        v35 = *(_QWORD *)(v14 + 80);
        if ( v16 > v35 )
          v31 = v16 - v35;
      }
    }
    if ( v31 )
    {
      v36 = *(_QWORD *)(v4 + 1128);
      if ( (unsigned __int8)PoEnergyEstimationEnabled(v30, v28) )
      {
        if ( v36 )
        {
          v37 = v31;
          v75 = 0LL;
          v38 = 0LL;
          v39 = 5;
          v40 = 0;
          if ( *(_WORD *)v36 )
          {
            while ( 1 )
            {
              v41 = 32LL * v40;
              v42 = *(_QWORD *)(v41 + v36 + 24);
              v43 = *(unsigned int *)(v41 + v36 + 32);
              if ( v42 >= v37 )
                v42 = v37;
              v38 += v42 * v43;
              v75 = v38;
              v37 -= v42;
              if ( !v37 )
                break;
              if ( ++v40 >= *(_WORD *)v36 )
                goto LABEL_39;
            }
            v39 = v40 + 1;
          }
LABEL_39:
          v44 = IoGetRequestorProcess((PIRP)a2);
          v47 = *(PEPROCESS *)(v36 + 208);
          v48 = v44;
          *(_DWORD *)(v36 + 232) = v39;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
          {
            v72 = v39;
            v49 = v75;
            McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v45, v46, (_DWORD)v47, v75, v31, v72);
          }
          else
          {
            v49 = v75;
          }
          PsUpdateComponentPower(v47, 1LL, v49 / 0x2710);
          if ( v48 != v47 )
          {
            if ( v48 && !(unsigned __int8)ObReferenceObjectSafe(v48) )
              v48 = 0LL;
            if ( v47 )
              ObDereferenceObjectDeferDelete(v47);
          }
          *(_QWORD *)(v36 + 208) = v48;
        }
      }
    }
  }
  else
  {
    v6[1] = 0;
  }
  v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 712) + 8LL);
  if ( v17 )
    v17(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}
