/*
 * XREFs of IppLbTransmitStackCallout @ 0x1C0057D90
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets @ 0x1C00580F0 (IppLbIndicatePackets.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppLbTransmitInlineMode @ 0x1C018AE8C (IppLbTransmitInlineMode.c)
 */

void __fastcall IppLbTransmitStackCallout(_QWORD *Parameter)
{
  struct _IO_WORKITEM *v1; // r13
  KIRQL v2; // r14
  __int64 v3; // rdi
  char v4; // bl
  char v5; // bp
  char v6; // al
  int *v7; // rbx
  int v8; // eax
  _QWORD *v9; // rsi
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
  char v23; // [rsp+80h] [rbp+8h]
  KIRQL v24; // [rsp+88h] [rbp+10h]

  v1 = (struct _IO_WORKITEM *)Parameter[1];
  v2 = *((_BYTE *)Parameter + 16);
  v3 = *Parameter;
  if ( !v1 )
  {
    IppLbTransmitInlineMode((PKSPIN_LOCK)*Parameter);
    return;
  }
  v4 = 0;
  v5 = 0;
  v23 = 0;
LABEL_4:
  v6 = *(_BYTE *)(v3 + 28);
  if ( (v6 & 1) == 0 || v4 != 2 )
  {
    v7 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v8 = *v7;
    if ( *v7 )
    {
      if ( v8 == 1 )
      {
        ++v7[32];
      }
      else if ( v8 == 2 )
      {
        ++v7[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v7 + 2)) )
      {
        *((_QWORD *)v7 + 1) = MEMORY[0xFFFFF78000000008];
        *v7 = 2;
        memset(v7 + 4, 0, 0x60uLL);
      }
      else
      {
        *v7 = 1;
        memset(v7 + 8, 0, 0x60uLL);
        v7[32] = 1;
      }
      v7[28] = 1;
    }
    v9 = (_QWORD *)(v3 + 8);
    v10 = *(_QWORD **)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = v3 + 8;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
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
        goto LABEL_36;
      v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v13 == 1 )
        break;
      if ( *v13 == 2 )
      {
        v14 = v13[28]-- == 1;
LABEL_24:
        if ( v14 )
          *v13 = 0;
      }
      KeLowerIrql(v2);
      v24 = KfRaiseIrql(2u);
      v2 = v24;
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
        v2 = v24;
        v15[28] = 1;
      }
      v5 = 0;
LABEL_36:
      v17 = *(_QWORD *)(v3 + 40);
      v22[0] = v21;
      IppLbIndicatePackets(v17, v22);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
      *(_DWORD *)(v3 + 24) -= v11;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
      if ( !v10 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
        v18 = v23 + 1;
        if ( (*(_BYTE *)(v3 + 28) & 1) == 0 )
          v18 = v23;
        v4 = v18;
        v23 = v18;
        if ( *v9 )
          v5 = 1;
        v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v19 == 1 )
        {
          v20 = v19[32]-- == 1;
LABEL_46:
          if ( v20 )
            *v19 = 0;
        }
        else if ( *v19 == 2 )
        {
          v20 = v19[28]-- == 1;
          goto LABEL_46;
        }
        if ( !*v9 )
          return;
        goto LABEL_4;
      }
      v5 = 1;
    }
    v14 = v13[32]-- == 1;
    goto LABEL_24;
  }
  *(_BYTE *)(v3 + 28) = v6 & 0xFE;
  IoQueueWorkItem(v1, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v3);
  *(_BYTE *)(v3 + 28) |= 2u;
}
