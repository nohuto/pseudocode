/*
 * XREFs of PmWrite @ 0x1C0001B20
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C00054CC (PmIsOverlap.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 *     PmRedirectRequest @ 0x1C000E33C (PmRedirectRequest.c)
 *     McTemplateK0pxxu @ 0x1C000E3FC (McTemplateK0pxxu.c)
 */

NTSTATUS __fastcall PmWrite(__int64 a1, __int64 a2)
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
  __int64 LockArray_high; // rdx
  char v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  void (__fastcall *v19)(__int64); // rax
  __int64 v21; // r8
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned __int64 v26; // rdx
  __int64 v27; // r9
  int v28; // r15d
  unsigned __int16 v29; // r8
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  PEPROCESS RequestorProcess; // rax
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  PEPROCESS v37; // r13
  PEPROCESS v38; // r12
  unsigned __int64 v39; // rdi
  char v40; // [rsp+28h] [rbp-50h]
  unsigned __int64 v41; // [rsp+80h] [rbp+8h]
  __int64 v42; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 512) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 640) == 1
      && (unsigned __int8)PmIsOverlap(*(_QWORD *)(a1 + 64), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 184);
      v7 = *(_QWORD *)(a1 + 64);
      *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
      *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
      *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
      *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
      *(_BYTE *)(v6 - 69) = 0;
      v8 = *(_QWORD *)(a2 + 184);
      v9 = *(unsigned int *)(v6 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v7 + 696);
      v11 = *(_QWORD *)(v7 + 712);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v6 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v6 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
        {
          v15 = 0;
        }
        else
        {
          *(_BYTE *)(v6 + 1) |= 2u;
          v15 = 1;
        }
        LODWORD(v41) = 1;
        HIDWORD(v41) = v15 != 0;
        v16 = v41 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v41);
        v17 = 0LL;
        if ( (_DWORD)v16 == 1 || v15 && HIDWORD(v16) == 1 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v21 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8 * LockArray_high);
          v22 = v16;
          if ( v21 )
          {
            if ( (_DWORD)v16 == 1 )
            {
              v23 = *(_QWORD *)(v11 + 80);
              if ( v13 > v23 )
              {
                *(_QWORD *)(v21 + 40) += v13 - v23;
                v22 = 1;
              }
            }
            LockArray_high = v22;
            if ( v15 )
            {
              v16 >>= 32;
              if ( (_DWORD)v16 == 1 )
              {
                v16 = *(_QWORD *)(v11 + 88);
                if ( v13 > (__int64)v16 )
                  *(_QWORD *)(v21 + 104) += v13 - v16;
              }
            }
          }
          if ( v22 == 1 )
          {
            v24 = *(_QWORD *)(v11 + 80);
            if ( v13 > v24 )
              v17 = v13 - v24;
          }
        }
        if ( v17 )
        {
          v25 = *(_QWORD *)(v7 + 1136);
          if ( (unsigned __int8)PoEnergyEstimationEnabled(v16, LockArray_high) )
          {
            if ( v25 )
            {
              v26 = v17;
              v27 = 0LL;
              v28 = 5;
              v42 = 0LL;
              v29 = 0;
              if ( *(_WORD *)v25 )
              {
                while ( 1 )
                {
                  v30 = 32LL * v29;
                  v31 = *(_QWORD *)(v30 + v25 + 24);
                  v32 = *(unsigned int *)(v30 + v25 + 32);
                  if ( v31 >= v26 )
                    v31 = v26;
                  v27 += v31 * v32;
                  v42 = v27;
                  v26 -= v31;
                  if ( !v26 )
                    break;
                  if ( ++v29 >= *(_WORD *)v25 )
                    goto LABEL_32;
                }
                v28 = v29 + 1;
              }
LABEL_32:
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v37 = *(PEPROCESS *)(v25 + 208);
              v38 = RequestorProcess;
              *(_DWORD *)(v25 + 232) = v28;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              {
                v40 = v17;
                v39 = v42;
                McTemplateK0pxxu(v35, v34, v36, (_DWORD)v37, v42, v40, v28);
              }
              else
              {
                v39 = v42;
              }
              PsUpdateComponentPower(v37, 1LL, v39 / 0x2710);
              if ( v38 != v37 )
              {
                if ( v38 && !(unsigned __int8)ObReferenceObjectSafe(v38) )
                  v38 = 0LL;
                if ( v37 )
                  ObDereferenceObjectDeferDelete(v37);
              }
              *(_QWORD *)(v25 + 208) = v38;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v6 + 1) = 0;
      }
      v18 = *(_QWORD *)(v7 + 704);
      if ( v18 )
      {
        v19 = *(void (__fastcall **)(__int64))(v18 + 8);
        if ( v19 )
          v19(a2);
      }
      return IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 24), (PIRP)a2);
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
