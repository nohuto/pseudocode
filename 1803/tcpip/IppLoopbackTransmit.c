/*
 * XREFs of IppLoopbackTransmit @ 0x1C007A2BC
 * Callers:
 *     IppLoopbackTransmitWorker @ 0x1C0155870 (IppLoopbackTransmitWorker.c)
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0076C28 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall IppLoopbackTransmit(char *Context, KIRQL a2)
{
  char v3; // bp
  char v4; // di
  char v5; // bl
  int *v6; // rdi
  int v7; // eax
  _QWORD *v8; // r12
  KIRQL v9; // r14
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  unsigned int v13; // r8d
  unsigned int v14; // r15d
  _DWORD *v15; // rcx
  bool v16; // zf
  int *v17; // rdi
  int v18; // eax
  _QWORD *v19; // r14
  char v20; // cl
  _DWORD *v21; // rcx
  bool v22; // zf
  __int128 v23; // [rsp+20h] [rbp-58h]
  __int128 v24[4]; // [rsp+30h] [rbp-48h] BYREF
  char v25; // [rsp+80h] [rbp+8h]

  v3 = 0;
  v25 = 0;
  v4 = 0;
  v5 = 1;
  do
  {
    if ( Context[18193] == 1 && v4 == 2 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 2273), IppLoopbackTransmitWorker, DelayedWorkQueue, Context);
      goto LABEL_50;
    }
    v6 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v7 = *v6;
    if ( *v6 )
    {
      if ( v7 == 1 )
      {
        ++v6[32];
      }
      else if ( v7 == 2 )
      {
        ++v6[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v6 + 2)) )
      {
        *((_QWORD *)v6 + 1) = MEMORY[0xFFFFF78000000008];
        *v6 = 2;
        memset(v6 + 4, 0, 0x60uLL);
      }
      else
      {
        *v6 = 1;
        memset(v6 + 8, 0, 0x60uLL);
        v6[32] = 1;
      }
      v6[28] = 1;
    }
    v8 = (_QWORD *)*((_QWORD *)Context + 2269);
    *((_QWORD *)Context + 2269) = 0LL;
    *((_QWORD *)Context + 2270) = Context + 18152;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2271);
    v9 = a2;
    while ( 1 )
    {
      v10 = 1;
      v11 = v8;
      do
      {
        v12 = (_QWORD *)*v11;
        v13 = v10;
        if ( !*v11 )
          break;
        ++v10;
        v11 = (_QWORD *)*v11;
      }
      while ( v10 < 0x20 );
      *(_QWORD *)&v23 = v8;
      v8 = (_QWORD *)*v11;
      v14 = v13 + 1;
      *((_QWORD *)&v23 + 1) = v11;
      *v11 = 0LL;
      if ( !v12 )
        v14 = v13;
      if ( v3 )
      {
        v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v15 == 1 )
        {
          v16 = v15[32]-- == 1;
        }
        else
        {
          if ( *v15 != 2 )
          {
LABEL_26:
            KeLowerIrql(v9);
            v9 = KfRaiseIrql(2u);
            v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v18 = *v17;
            if ( *v17 )
            {
              if ( v18 == 1 )
              {
                ++v17[32];
              }
              else if ( v18 == 2 )
              {
                ++v17[28];
              }
            }
            else
            {
              if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v17 + 2)) )
              {
                *((_QWORD *)v17 + 1) = MEMORY[0xFFFFF78000000008];
                *v17 = 2;
                memset(v17 + 4, 0, 0x60uLL);
              }
              else
              {
                *v17 = 1;
                memset(v17 + 8, 0, 0x60uLL);
                v17[32] = 1;
              }
              v17[28] = 1;
            }
            v3 = 0;
            goto LABEL_36;
          }
          v16 = v15[28]-- == 1;
        }
        if ( v16 )
          *v15 = 0;
        goto LABEL_26;
      }
LABEL_36:
      v24[0] = v23;
      IppLoopbackIndicatePackets((__int64)Context, v24);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2271);
      *((_DWORD *)Context + 4544) -= v14;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2271);
      if ( !v8 )
        break;
      v3 = 1;
    }
    a2 = v9;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2271);
    v19 = Context + 18152;
    v20 = v25 + 1;
    if ( Context[18193] != 1 )
      v20 = v25;
    v4 = v20;
    v25 = v20;
    if ( *v19 )
      v3 = 1;
    v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v21 == 1 )
    {
      v22 = v21[32]-- == 1;
LABEL_46:
      if ( v22 )
        *v21 = 0;
    }
    else if ( *v21 == 2 )
    {
      v22 = v21[28]-- == 1;
      goto LABEL_46;
    }
  }
  while ( *v19 );
  v5 = 0;
LABEL_50:
  Context[18192] = v5;
  Context[18193] = 0;
}
