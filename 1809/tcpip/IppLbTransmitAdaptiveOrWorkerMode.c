/*
 * XREFs of IppLbTransmitAdaptiveOrWorkerMode @ 0x1C00CC88C
 * Callers:
 *     IppLbTransmitWorker @ 0x1C00CC830 (IppLbTransmitWorker.c)
 * Callees:
 *     IppLbIndicatePackets @ 0x1C0087418 (IppLbIndicatePackets.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppLbTransmitAdaptiveOrWorkerMode(_BYTE *Context, struct _IO_WORKITEM *a2, KIRQL a3)
{
  char v5; // bp
  char v6; // r13
  char v7; // al
  int *v8; // rbx
  int v9; // eax
  _QWORD *v10; // r12
  unsigned int v11; // r15d
  _QWORD *v12; // rax
  _DWORD *v13; // rcx
  bool v14; // zf
  int *v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  char v18; // cl
  _DWORD *v19; // rcx
  bool v20; // zf
  __int128 v21; // [rsp+20h] [rbp-58h]
  _OWORD v22[4]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL v24; // [rsp+90h] [rbp+18h]

  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = Context[28];
    if ( (v7 & 1) != 0 && v6 == 2 )
      break;
    v8 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v9 = *v8;
    if ( *v8 )
    {
      if ( v9 == 1 )
      {
        ++v8[32];
      }
      else if ( v9 == 2 )
      {
        ++v8[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v8 + 2)) )
      {
        *((_QWORD *)v8 + 1) = MEMORY[0xFFFFF78000000008];
        *v8 = 2;
        memset(v8 + 4, 0, 0x60uLL);
      }
      else
      {
        *v8 = 1;
        memset(v8 + 8, 0, 0x60uLL);
        v8[32] = 1;
      }
      v8[28] = 1;
    }
    v10 = (_QWORD *)*((_QWORD *)Context + 1);
    *((_QWORD *)Context + 1) = 0LL;
    *((_QWORD *)Context + 2) = Context + 8;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
    while ( 1 )
    {
      v11 = 1;
      v12 = v10;
      do
      {
        if ( !*v12 )
          break;
        ++v11;
        v12 = (_QWORD *)*v12;
      }
      while ( v11 < 0x20 );
      *(_QWORD *)&v21 = v10;
      v10 = (_QWORD *)*v12;
      *v12 = 0LL;
      *((_QWORD *)&v21 + 1) = v12;
      if ( !v5 )
        goto LABEL_34;
      v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v13 == 1 )
      {
        v14 = v13[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v13 == 2 )
      {
        v14 = v13[28]-- == 1;
LABEL_22:
        if ( v14 )
          *v13 = 0;
      }
      KeLowerIrql(a3);
      v24 = KfRaiseIrql(2u);
      a3 = v24;
      v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v16 = *v15;
      if ( *v15 )
      {
        if ( v16 == 1 )
        {
          ++v15[32];
        }
        else if ( v16 == 2 )
        {
          ++v15[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v15 + 2)) )
        {
          *((_QWORD *)v15 + 1) = MEMORY[0xFFFFF78000000008];
          *v15 = 2;
          memset(v15 + 4, 0, 0x60uLL);
        }
        else
        {
          *v15 = 1;
          memset(v15 + 8, 0, 0x60uLL);
          v15[32] = 1;
        }
        a3 = v24;
        v15[28] = 1;
      }
      v5 = 0;
LABEL_34:
      v17 = *((_QWORD *)Context + 5);
      v22[0] = v21;
      IppLbIndicatePackets(v17, v22);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
      *((_DWORD *)Context + 6) -= v11;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
      if ( !v10 )
        break;
      v5 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
    v18 = v6 + 1;
    if ( (Context[28] & 1) == 0 )
      v18 = v6;
    v6 = v18;
    if ( *((_QWORD *)Context + 1) )
      v5 = 1;
    v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v19 == 1 )
    {
      v20 = v19[32]-- == 1;
LABEL_44:
      if ( v20 )
        *v19 = 0;
    }
    else if ( *v19 == 2 )
    {
      v20 = v19[28]-- == 1;
      goto LABEL_44;
    }
    if ( !*((_QWORD *)Context + 1) )
      return;
  }
  Context[28] = v7 & 0xFE;
  IoQueueWorkItem(a2, (PIO_WORKITEM_ROUTINE)IppLbTransmitWorker, HyperCriticalWorkQueue, Context);
  Context[28] |= 2u;
}
