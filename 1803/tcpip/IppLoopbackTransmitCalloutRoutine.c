/*
 * XREFs of IppLoopbackTransmitCalloutRoutine @ 0x1C0076920
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0076C28 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall IppLoopbackTransmitCalloutRoutine(_BYTE *Parameter)
{
  __int64 v1; // rsi
  char v2; // bp
  char v3; // di
  char v4; // bl
  int *v5; // rdi
  int v6; // eax
  _QWORD *v7; // r12
  KIRQL v8; // r14
  unsigned int v9; // ecx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r15d
  _DWORD *v14; // rcx
  bool v15; // zf
  int *v16; // rdi
  int v17; // eax
  _QWORD *v18; // r14
  char v19; // cl
  _DWORD *v20; // rcx
  bool v21; // zf
  __int128 v22; // [rsp+20h] [rbp-58h]
  __int128 v23[4]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  char v25; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)Parameter;
  v2 = 0;
  NewIrql = Parameter[8];
  v3 = 0;
  v25 = 0;
  v4 = 1;
  do
  {
    if ( *(_BYTE *)(v1 + 18193) == 1 && v3 == 2 )
    {
      IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 18184), IppLoopbackTransmitWorker, DelayedWorkQueue, (PVOID)v1);
      goto LABEL_50;
    }
    v5 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v6 = *v5;
    if ( *v5 )
    {
      if ( v6 == 1 )
      {
        ++v5[32];
      }
      else if ( v6 == 2 )
      {
        ++v5[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v5 + 2)) )
      {
        *((_QWORD *)v5 + 1) = MEMORY[0xFFFFF78000000008];
        *v5 = 2;
        memset(v5 + 4, 0, 0x60uLL);
      }
      else
      {
        *v5 = 1;
        memset(v5 + 8, 0, 0x60uLL);
        v5[32] = 1;
      }
      v5[28] = 1;
    }
    v7 = *(_QWORD **)(v1 + 18152);
    *(_QWORD *)(v1 + 18152) = 0LL;
    *(_QWORD *)(v1 + 18160) = v1 + 18152;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 18168));
    v8 = NewIrql;
    while ( 1 )
    {
      v9 = 1;
      v10 = v7;
      do
      {
        v11 = (_QWORD *)*v10;
        v12 = v9;
        if ( !*v10 )
          break;
        ++v9;
        v10 = (_QWORD *)*v10;
      }
      while ( v9 < 0x20 );
      *(_QWORD *)&v22 = v7;
      v7 = (_QWORD *)*v10;
      v13 = v12 + 1;
      *((_QWORD *)&v22 + 1) = v10;
      *v10 = 0LL;
      if ( !v11 )
        v13 = v12;
      if ( v2 )
      {
        v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v14 == 1 )
        {
          v15 = v14[32]-- == 1;
        }
        else
        {
          if ( *v14 != 2 )
          {
LABEL_26:
            KeLowerIrql(v8);
            v8 = KfRaiseIrql(2u);
            v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v17 = *v16;
            if ( *v16 )
            {
              if ( v17 == 1 )
              {
                ++v16[32];
              }
              else if ( v17 == 2 )
              {
                ++v16[28];
              }
            }
            else
            {
              if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v16 + 2)) )
              {
                *((_QWORD *)v16 + 1) = MEMORY[0xFFFFF78000000008];
                *v16 = 2;
                memset(v16 + 4, 0, 0x60uLL);
              }
              else
              {
                *v16 = 1;
                memset(v16 + 8, 0, 0x60uLL);
                v16[32] = 1;
              }
              v16[28] = 1;
            }
            v2 = 0;
            goto LABEL_36;
          }
          v15 = v14[28]-- == 1;
        }
        if ( v15 )
          *v14 = 0;
        goto LABEL_26;
      }
LABEL_36:
      v23[0] = v22;
      IppLoopbackIndicatePackets(v1, v23);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 18168));
      *(_DWORD *)(v1 + 18176) -= v13;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 18168));
      if ( !v7 )
        break;
      v2 = 1;
    }
    NewIrql = v8;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 18168));
    v18 = (_QWORD *)(v1 + 18152);
    v19 = v25 + 1;
    if ( *(_BYTE *)(v1 + 18193) != 1 )
      v19 = v25;
    v3 = v19;
    v25 = v19;
    if ( *v18 )
      v2 = 1;
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 1 )
    {
      v21 = v20[32]-- == 1;
LABEL_46:
      if ( v21 )
        *v20 = 0;
    }
    else if ( *v20 == 2 )
    {
      v21 = v20[28]-- == 1;
      goto LABEL_46;
    }
  }
  while ( *v18 );
  v4 = 0;
LABEL_50:
  *(_BYTE *)(v1 + 18192) = v4;
  *(_BYTE *)(v1 + 18193) = 0;
}
