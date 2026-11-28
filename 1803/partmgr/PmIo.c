/*
 * XREFs of PmIo @ 0x1C0003790
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pxxc @ 0x1C000A0B4 (McTemplateK0pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmIo(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // di
  __int64 v8; // r15
  ULONG64 v9; // rax
  signed __int64 v10; // rbx
  void (__fastcall *v11)(_IRP *); // rax
  __int64 LockArray_high; // rdx
  char v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r13
  int v24; // ebp
  unsigned __int16 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  PEPROCESS RequestorProcess; // rax
  int v30; // edx
  int v31; // r8d
  PEPROCESS v32; // r12
  PEPROCESS v33; // r15
  unsigned __int64 v34; // [rsp+80h] [rbp+8h]
  unsigned __int64 v35; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v4 - 72) = *(_OWORD *)v4;
  *(_OWORD *)(v4 - 56) = *(_OWORD *)(v4 + 16);
  *(_OWORD *)(v4 - 40) = *(_OWORD *)(v4 + 32);
  *(_QWORD *)(v4 - 24) = *(_QWORD *)(v4 + 48);
  *(_BYTE *)(v4 - 69) = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(unsigned int *)(v4 + 16);
  *(_QWORD *)(v5 - 16) = PmIoCompletion;
  *(_QWORD *)(v5 - 8) = v6;
  *(_BYTE *)(v5 - 69) = -32;
  v7 = *(_BYTE *)(v2 + 704);
  v8 = *(_QWORD *)(v2 + 720);
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v35);
  *(_QWORD *)(v4 + 8) = v9;
  v10 = v9;
  if ( v7 )
  {
    *(_BYTE *)(v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
    {
      *(_BYTE *)(v4 + 1) |= 2u;
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
    LODWORD(v34) = 1;
    HIDWORD(v34) = v14 != 0;
    v15 = v34 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v34);
    v16 = 0LL;
    if ( (_DWORD)v15 == 1 || v14 && HIDWORD(v15) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * LockArray_high);
      v18 = v15;
      if ( v17 )
      {
        if ( (_DWORD)v15 == 1 )
        {
          v19 = *(_QWORD *)(v8 + 80);
          if ( v10 > v19 )
          {
            *(_QWORD *)(v17 + 40) += v10 - v19;
            v18 = 1;
          }
        }
        LockArray_high = v18;
        if ( v14 )
        {
          v15 >>= 32;
          if ( (_DWORD)v15 == 1 )
          {
            v15 = *(_QWORD *)(v8 + 88);
            if ( v10 > (__int64)v15 )
              *(_QWORD *)(v17 + 104) += v10 - v15;
          }
        }
      }
      if ( v18 == 1 )
      {
        v20 = *(_QWORD *)(v8 + 80);
        if ( v10 > v20 )
          v16 = v10 - v20;
      }
    }
    if ( v16 )
    {
      v21 = *(_QWORD *)(v2 + 1128);
      if ( (unsigned __int8)PoEnergyEstimationEnabled(v15, LockArray_high) )
      {
        if ( v21 )
        {
          v22 = v16;
          v23 = 0LL;
          v24 = 5;
          v25 = 0;
          if ( *(_WORD *)v21 )
          {
            while ( 1 )
            {
              v26 = 32LL * v25;
              v27 = *(_QWORD *)(v26 + v21 + 24);
              v28 = *(unsigned int *)(v26 + v21 + 32);
              if ( v27 >= v22 )
                v27 = v22;
              v23 += v27 * v28;
              v22 -= v27;
              if ( !v22 )
                break;
              if ( ++v25 >= *(_WORD *)v21 )
                goto LABEL_25;
            }
            v24 = v25 + 1;
          }
LABEL_25:
          RequestorProcess = IoGetRequestorProcess(a2);
          v32 = *(PEPROCESS *)(v21 + 208);
          v33 = RequestorProcess;
          *(_DWORD *)(v21 + 232) = v24;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v30, v31, (_DWORD)v32, v23, v16, v24);
          PsUpdateComponentPower(v32, 1LL, v23 / 0x2710);
          if ( v33 != v32 )
          {
            if ( v33 && !(unsigned __int8)ObReferenceObjectSafe(v33) )
              v33 = 0LL;
            if ( v32 )
              ObDereferenceObjectDeferDelete(v32);
          }
          *(_QWORD *)(v21 + 208) = v33;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v11 = *(void (__fastcall **)(_IRP *))(*(_QWORD *)(v2 + 712) + 8LL);
  if ( v11 )
    v11(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
