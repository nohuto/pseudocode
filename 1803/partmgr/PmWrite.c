/*
 * XREFs of PmWrite @ 0x1C0003A80
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C0006B2C (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000A00C (PmRedirectRequest.c)
 *     McTemplateK0pxxc @ 0x1C000A0B4 (McTemplateK0pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmWrite(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // r15
  ULONG64 v12; // rax
  signed __int64 v13; // rbx
  void (__fastcall *v14)(__int64); // rax
  __int64 LockArray_high; // rdx
  char v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // ebp
  unsigned __int16 v28; // r9
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  PEPROCESS RequestorProcess; // rax
  int v33; // edx
  int v34; // r8d
  PEPROCESS v35; // r13
  PEPROCESS v36; // r15
  unsigned __int64 v37; // rdi
  char v38; // [rsp+28h] [rbp-50h]
  unsigned __int64 v39; // [rsp+80h] [rbp+8h]
  __int64 v40; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 512) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 648) == 1
      && (unsigned __int8)PmIsOverlap(*(_QWORD *)(a1 + 64), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 64);
      v7 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
      *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
      *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
      *(_BYTE *)(v7 - 69) = 0;
      v8 = *(_QWORD *)(a2 + 184);
      v9 = *(unsigned int *)(v7 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v6 + 704);
      v11 = *(_QWORD *)(v6 + 720);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v7 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v17 = 1;
        }
        else
        {
          v17 = 0;
        }
        LODWORD(v39) = 1;
        HIDWORD(v39) = v17 != 0;
        v18 = v39 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v39);
        v19 = 0LL;
        if ( (_DWORD)v18 == 1 || v17 && HIDWORD(v18) == 1 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v20 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8 * LockArray_high);
          v21 = v18;
          if ( v20 )
          {
            if ( (_DWORD)v18 == 1 )
            {
              v22 = *(_QWORD *)(v11 + 80);
              if ( v13 > v22 )
              {
                *(_QWORD *)(v20 + 40) += v13 - v22;
                v21 = 1;
              }
            }
            LockArray_high = v21;
            if ( v17 )
            {
              v18 >>= 32;
              if ( (_DWORD)v18 == 1 )
              {
                v18 = *(_QWORD *)(v11 + 88);
                if ( v13 > (__int64)v18 )
                  *(_QWORD *)(v20 + 104) += v13 - v18;
              }
            }
          }
          if ( v21 == 1 )
          {
            v23 = *(_QWORD *)(v11 + 80);
            if ( v13 > v23 )
              v19 = v13 - v23;
          }
        }
        if ( v19 )
        {
          v24 = *(_QWORD *)(v6 + 1128);
          if ( (unsigned __int8)PoEnergyEstimationEnabled(v18, LockArray_high) )
          {
            if ( v24 )
            {
              v25 = v19;
              v26 = 0LL;
              v40 = 0LL;
              v27 = 5;
              v28 = 0;
              if ( *(_WORD *)v24 )
              {
                while ( 1 )
                {
                  v29 = 32LL * v28;
                  v30 = *(_QWORD *)(v29 + v24 + 24);
                  v31 = *(unsigned int *)(v29 + v24 + 32);
                  if ( v30 >= v25 )
                    v30 = v25;
                  v26 += v30 * v31;
                  v40 = v26;
                  v25 -= v30;
                  if ( !v25 )
                    break;
                  if ( ++v28 >= *(_WORD *)v24 )
                    goto LABEL_27;
                }
                v27 = v28 + 1;
              }
LABEL_27:
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v35 = *(PEPROCESS *)(v24 + 208);
              v36 = RequestorProcess;
              *(_DWORD *)(v24 + 232) = v27;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              {
                v38 = v19;
                v37 = v40;
                McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v33, v34, (_DWORD)v35, v40, v38, v27);
              }
              else
              {
                v37 = v40;
              }
              PsUpdateComponentPower(v35, 1LL, v37 / 0x2710);
              if ( v36 != v35 )
              {
                if ( v36 && !(unsigned __int8)ObReferenceObjectSafe(v36) )
                  v36 = 0LL;
                if ( v35 )
                  ObDereferenceObjectDeferDelete(v35);
              }
              *(_QWORD *)(v24 + 208) = v36;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 0;
      }
      v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 712) + 8LL);
      if ( v14 )
        v14(a2);
      return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 24), (PIRP)a2);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 48) = -1073741662;
    *(_QWORD *)(a2 + 56) = 0LL;
    IofCompleteRequest((PIRP)a2, 0);
    return -1073741662;
  }
}
