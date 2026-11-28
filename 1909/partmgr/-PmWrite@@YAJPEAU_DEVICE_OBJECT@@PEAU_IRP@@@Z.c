/*
 * XREFs of ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00017D0
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C000583C (PmIsOverlap.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B110 (_guard_dispatch_icall_nop.c)
 *     PmRedirectRequest @ 0x1C000DE48 (PmRedirectRequest.c)
 *     McTemplateK0pxxu @ 0x1C000EBFC (McTemplateK0pxxu.c)
 */

NTSTATUS __fastcall PmWrite(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // r15
  ULONG64 v12; // rax
  signed __int64 v13; // rbx
  __int64 v14; // rax
  void (__fastcall *v15)(struct _IRP *); // rax
  char v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  __int64 v20; // r8
  int v21; // eax
  int v22; // edx
  __int64 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r15d
  unsigned __int16 v30; // dx
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  PEPROCESS RequestorProcess; // rax
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  PEPROCESS v38; // r13
  PEPROCESS v39; // r12
  unsigned __int64 v40; // rdi
  char v41; // [rsp+28h] [rbp-50h]
  unsigned __int64 v42; // [rsp+80h] [rbp+8h]
  __int64 v43; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 504) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 632) == 1
      && (unsigned __int8)PmIsOverlap(*((_QWORD *)a1 + 8), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *((_QWORD *)a2 + 23);
      v7 = *((_QWORD *)a1 + 8);
      *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
      *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
      *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
      *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
      *(_BYTE *)(v6 - 69) = 0;
      v8 = *((_QWORD *)a2 + 23);
      v9 = *(unsigned int *)(v6 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v7 + 688);
      v11 = *(_QWORD *)(v7 + 704);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v6 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v6 + 1) = 1;
        if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
        {
          v17 = 0;
        }
        else
        {
          *(_BYTE *)(v6 + 1) |= 2u;
          v17 = 1;
        }
        LODWORD(v42) = 1;
        HIDWORD(v42) = v17 != 0;
        v18 = v42 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v42);
        v19 = 0LL;
        if ( (_DWORD)v18 == 1 || v17 && HIDWORD(v18) == 1 )
        {
          v20 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          v21 = v18;
          if ( v20 )
          {
            v22 = v18;
            if ( (_DWORD)v18 == 1 )
            {
              v23 = *(_QWORD *)(v11 + 80);
              if ( v13 > v23 )
                *(_QWORD *)(v20 + 40) += v13 - v23;
            }
            v21 = v18;
            if ( v17 )
            {
              if ( HIDWORD(v18) == 1 )
              {
                v24 = *(_QWORD *)(v11 + 88);
                if ( v13 > v24 )
                {
                  *(_QWORD *)(v20 + 104) += v13 - v24;
                  v21 = v22;
                }
              }
            }
          }
          if ( v21 == 1 )
          {
            v25 = *(_QWORD *)(v11 + 80);
            if ( v13 > v25 )
              v19 = v13 - v25;
          }
        }
        if ( v19 )
        {
          v26 = *(_QWORD *)(v7 + 1112);
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            if ( v26 )
            {
              v27 = v19;
              v28 = 0LL;
              v29 = 5;
              v43 = 0LL;
              v30 = 0;
              if ( *(_WORD *)v26 )
              {
                while ( 1 )
                {
                  v31 = 32LL * v30;
                  v32 = *(_QWORD *)(v31 + v26 + 24);
                  v33 = *(unsigned int *)(v31 + v26 + 32);
                  if ( v32 >= v27 )
                    v32 = v27;
                  v28 += v32 * v33;
                  v43 = v28;
                  v27 -= v32;
                  if ( !v27 )
                    break;
                  if ( ++v30 >= *(_WORD *)v26 )
                    goto LABEL_31;
                }
                v29 = v30 + 1;
              }
LABEL_31:
              RequestorProcess = IoGetRequestorProcess(a2);
              v38 = *(PEPROCESS *)(v26 + 208);
              v39 = RequestorProcess;
              *(_DWORD *)(v26 + 232) = v29;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              {
                v41 = v19;
                v40 = v43;
                McTemplateK0pxxu(v36, v35, v37, (_DWORD)v38, v43, v41, v29);
              }
              else
              {
                v40 = v43;
              }
              PsUpdateComponentPower(v38, 1LL, v40 / 0x2710);
              if ( v39 != v38 )
              {
                if ( v39 && !(unsigned __int8)ObReferenceObjectSafe(v39) )
                  v39 = 0LL;
                if ( v38 )
                  ObDereferenceObjectDeferDelete(v38);
              }
              *(_QWORD *)(v26 + 208) = v39;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v6 + 1) = 0;
      }
      v14 = *(_QWORD *)(v7 + 696);
      if ( v14 )
      {
        v15 = *(void (__fastcall **)(struct _IRP *))(v14 + 8);
        if ( v15 )
          v15(a2);
      }
      return IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 16), a2);
    }
  }
  else
  {
    *((_DWORD *)a2 + 12) = -1073741662;
    *((_QWORD *)a2 + 7) = 0LL;
    IofCompleteRequest(a2, 0);
    return -1073741662;
  }
}
