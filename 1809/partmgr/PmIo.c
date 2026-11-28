/*
 * XREFs of PmIo @ 0x1C0001550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pxxu @ 0x1C000E3FC (McTemplateK0pxxu.c)
 */

NTSTATUS __fastcall PmIo(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // di
  __int64 v8; // r15
  ULONG64 v9; // rax
  signed __int64 v10; // rbx
  __int64 LockArray_high; // rdx
  char v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  void (__fastcall *v16)(_IRP *); // rax
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r13
  int v25; // esi
  unsigned __int16 v26; // r8
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  PEPROCESS RequestorProcess; // rax
  int v31; // edx
  int v32; // ecx
  int v33; // r8d
  PEPROCESS v34; // r12
  PEPROCESS v35; // r15
  unsigned __int64 v36; // [rsp+80h] [rbp+8h]
  unsigned __int64 v37; // [rsp+88h] [rbp+10h] BYREF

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
  v7 = *(_BYTE *)(v2 + 696);
  v8 = *(_QWORD *)(v2 + 712);
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v37);
  *(_QWORD *)(v4 + 8) = v9;
  v10 = v9;
  if ( v7 )
  {
    *(_BYTE *)(v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      v12 = 0;
    }
    else
    {
      *(_BYTE *)(v4 + 1) |= 2u;
      v12 = 1;
    }
    LODWORD(v36) = 1;
    HIDWORD(v36) = v12 != 0;
    v13 = v36 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v36);
    v14 = 0LL;
    if ( (_DWORD)v13 == 1 || v12 && HIDWORD(v13) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v18 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * LockArray_high);
      v19 = v13;
      if ( v18 )
      {
        if ( (_DWORD)v13 == 1 )
        {
          v20 = *(_QWORD *)(v8 + 80);
          if ( v10 > v20 )
          {
            *(_QWORD *)(v18 + 40) += v10 - v20;
            v19 = 1;
          }
        }
        LockArray_high = v19;
        if ( v12 )
        {
          v13 >>= 32;
          if ( (_DWORD)v13 == 1 )
          {
            v13 = *(_QWORD *)(v8 + 88);
            if ( v10 > (__int64)v13 )
              *(_QWORD *)(v18 + 104) += v10 - v13;
          }
        }
      }
      if ( v19 == 1 )
      {
        v21 = *(_QWORD *)(v8 + 80);
        if ( v10 > v21 )
          v14 = v10 - v21;
      }
    }
    if ( v14 )
    {
      v22 = *(_QWORD *)(v2 + 1136);
      if ( (unsigned __int8)PoEnergyEstimationEnabled(v13, LockArray_high) )
      {
        if ( v22 )
        {
          v23 = v14;
          v24 = 0LL;
          v25 = 5;
          v26 = 0;
          if ( *(_WORD *)v22 )
          {
            while ( 1 )
            {
              v27 = 32LL * v26;
              v28 = *(_QWORD *)(v27 + v22 + 24);
              v29 = *(unsigned int *)(v27 + v22 + 32);
              if ( v28 >= v23 )
                v28 = v23;
              v24 += v28 * v29;
              v23 -= v28;
              if ( !v23 )
                break;
              if ( ++v26 >= *(_WORD *)v22 )
                goto LABEL_31;
            }
            v25 = v26 + 1;
          }
LABEL_31:
          RequestorProcess = IoGetRequestorProcess(a2);
          v34 = *(PEPROCESS *)(v22 + 208);
          v35 = RequestorProcess;
          *(_DWORD *)(v22 + 232) = v25;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            McTemplateK0pxxu(v32, v31, v33, (_DWORD)v34, v24, v14, v25);
          PsUpdateComponentPower(v34, 1LL, v24 / 0x2710);
          if ( v35 != v34 )
          {
            if ( v35 && !(unsigned __int8)ObReferenceObjectSafe(v35) )
              v35 = 0LL;
            if ( v34 )
              ObDereferenceObjectDeferDelete(v34);
          }
          *(_QWORD *)(v22 + 208) = v35;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v15 = *(_QWORD *)(v2 + 704);
  if ( v15 )
  {
    v16 = *(void (__fastcall **)(_IRP *))(v15 + 8);
    if ( v16 )
      v16(a2);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
