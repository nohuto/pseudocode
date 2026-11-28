/*
 * XREFs of ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000B110 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pxxu @ 0x1C000EBFC (McTemplateK0pxxu.c)
 */

NTSTATUS __fastcall PmIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // di
  __int64 v8; // r15
  ULONG64 v9; // rax
  signed __int64 v10; // rbx
  __int64 v11; // rax
  void (__fastcall *v12)(struct _IRP *); // rax
  char v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // r8
  int v18; // eax
  int v19; // edx
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r13
  int v26; // ebp
  unsigned __int16 v27; // r8
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  PEPROCESS RequestorProcess; // rax
  int v32; // edx
  int v33; // ecx
  int v34; // r8d
  PEPROCESS v35; // r12
  PEPROCESS v36; // r15
  unsigned __int64 v37; // [rsp+80h] [rbp+8h]
  unsigned __int64 v38; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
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
  v7 = *(_BYTE *)(v2 + 688);
  v8 = *(_QWORD *)(v2 + 704);
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v38);
  *(_QWORD *)(v4 + 8) = v9;
  v10 = v9;
  if ( v7 )
  {
    *(_BYTE *)(v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      v14 = 0;
    }
    else
    {
      *(_BYTE *)(v4 + 1) |= 2u;
      v14 = 1;
    }
    LODWORD(v37) = 1;
    HIDWORD(v37) = v14 != 0;
    v15 = v37 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v37);
    v16 = 0LL;
    if ( (_DWORD)v15 == 1 || v14 && HIDWORD(v15) == 1 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
      v18 = v15;
      if ( v17 )
      {
        v19 = v15;
        if ( (_DWORD)v15 == 1 )
        {
          v20 = *(_QWORD *)(v8 + 80);
          if ( v10 > v20 )
            *(_QWORD *)(v17 + 40) += v10 - v20;
        }
        v18 = v15;
        if ( v14 )
        {
          if ( HIDWORD(v15) == 1 )
          {
            v21 = *(_QWORD *)(v8 + 88);
            if ( v10 > v21 )
            {
              *(_QWORD *)(v17 + 104) += v10 - v21;
              v18 = v19;
            }
          }
        }
      }
      if ( v18 == 1 )
      {
        v22 = *(_QWORD *)(v8 + 80);
        if ( v10 > v22 )
          v16 = v10 - v22;
      }
    }
    if ( v16 )
    {
      v23 = *(_QWORD *)(v2 + 1112);
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v23 )
        {
          v24 = v16;
          v25 = 0LL;
          v26 = 5;
          v27 = 0;
          if ( *(_WORD *)v23 )
          {
            while ( 1 )
            {
              v28 = 32LL * v27;
              v29 = *(_QWORD *)(v28 + v23 + 24);
              v30 = *(unsigned int *)(v28 + v23 + 32);
              if ( v29 >= v24 )
                v29 = v24;
              v25 += v29 * v30;
              v24 -= v29;
              if ( !v24 )
                break;
              if ( ++v27 >= *(_WORD *)v23 )
                goto LABEL_32;
            }
            v26 = v27 + 1;
          }
LABEL_32:
          RequestorProcess = IoGetRequestorProcess(a2);
          v35 = *(PEPROCESS *)(v23 + 208);
          v36 = RequestorProcess;
          *(_DWORD *)(v23 + 232) = v26;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            McTemplateK0pxxu(v33, v32, v34, (_DWORD)v35, v25, v16, v26);
          PsUpdateComponentPower(v35, 1LL, v25 / 0x2710);
          if ( v36 != v35 )
          {
            if ( v36 && !(unsigned __int8)ObReferenceObjectSafe(v36) )
              v36 = 0LL;
            if ( v35 )
              ObDereferenceObjectDeferDelete(v35);
          }
          *(_QWORD *)(v23 + 208) = v36;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v11 = *(_QWORD *)(v2 + 696);
  if ( v11 )
  {
    v12 = *(void (__fastcall **)(struct _IRP *))(v11 + 8);
    if ( v12 )
      v12(a2);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
}
