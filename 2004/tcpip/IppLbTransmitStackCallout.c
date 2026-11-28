/*
 * XREFs of IppLbTransmitStackCallout @ 0x1C0038310
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets @ 0x1C00386D0 (IppLbIndicatePackets.c)
 *     IppLbTransmitInlineMode @ 0x1C016C1D0 (IppLbTransmitInlineMode.c)
 */

void __fastcall IppLbTransmitStackCallout(_BYTE *Parameter)
{
  KIRQL v1; // r12
  __int64 v2; // rbp
  char v3; // si
  char v4; // r13
  char v5; // al
  int *v6; // rbx
  int v7; // eax
  _QWORD *v8; // r14
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  _DWORD *v11; // rcx
  bool v12; // zf
  int *v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  char v16; // cl
  _DWORD *v17; // rcx
  bool v18; // zf
  __int128 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  struct _IO_WORKITEM *IoWorkItem; // [rsp+70h] [rbp+8h]

  v1 = Parameter[16];
  v2 = *(_QWORD *)Parameter;
  IoWorkItem = (struct _IO_WORKITEM *)*((_QWORD *)Parameter + 1);
  if ( !IoWorkItem )
  {
    IppLbTransmitInlineMode((PKSPIN_LOCK)v2);
    return;
  }
  v3 = 0;
  v4 = 0;
  do
  {
    v5 = *(_BYTE *)(v2 + 28);
    if ( (v5 & 1) != 0 && v4 == 2 )
    {
      *(_BYTE *)(v2 + 28) = v5 & 0xFE;
      IoQueueWorkItem(IoWorkItem, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v2);
      *(_BYTE *)(v2 + 28) |= 2u;
      return;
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
        *((_OWORD *)v6 + 1) = 0LL;
        *((_OWORD *)v6 + 2) = 0LL;
        *((_OWORD *)v6 + 3) = 0LL;
        *((_OWORD *)v6 + 4) = 0LL;
        *((_OWORD *)v6 + 5) = 0LL;
        *((_OWORD *)v6 + 6) = 0LL;
      }
      else
      {
        *v6 = 1;
        *((_OWORD *)v6 + 2) = 0LL;
        *((_OWORD *)v6 + 3) = 0LL;
        *((_OWORD *)v6 + 4) = 0LL;
        *((_OWORD *)v6 + 5) = 0LL;
        *((_OWORD *)v6 + 6) = 0LL;
        *((_OWORD *)v6 + 7) = 0LL;
        v6[32] = 1;
      }
      v6[28] = 1;
    }
    v8 = *(_QWORD **)(v2 + 8);
    *(_QWORD *)(v2 + 16) = v2 + 8;
    *(_QWORD *)(v2 + 8) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
    while ( 1 )
    {
      v9 = 1;
      v10 = v8;
      do
      {
        if ( !*v10 )
          break;
        ++v9;
        v10 = (_QWORD *)*v10;
      }
      while ( v9 < 0x20 );
      *(_QWORD *)&v19 = v8;
      v8 = (_QWORD *)*v10;
      *v10 = 0LL;
      *((_QWORD *)&v19 + 1) = v10;
      if ( !v3 )
        goto LABEL_36;
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 1 )
      {
        v12 = v11[32]-- == 1;
        goto LABEL_24;
      }
      if ( *v11 == 2 )
      {
        v12 = v11[28]-- == 1;
LABEL_24:
        if ( v12 )
          *v11 = 0;
      }
      KeLowerIrql(v1);
      v1 = KfRaiseIrql(2u);
      v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v14 = *v13;
      if ( *v13 )
      {
        if ( v14 == 1 )
        {
          ++v13[32];
        }
        else if ( v14 == 2 )
        {
          ++v13[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v13 + 2)) )
        {
          *((_QWORD *)v13 + 1) = MEMORY[0xFFFFF78000000008];
          *v13 = 2;
          *((_OWORD *)v13 + 1) = 0LL;
          *((_OWORD *)v13 + 2) = 0LL;
          *((_OWORD *)v13 + 3) = 0LL;
          *((_OWORD *)v13 + 4) = 0LL;
          *((_OWORD *)v13 + 5) = 0LL;
          *((_OWORD *)v13 + 6) = 0LL;
        }
        else
        {
          *v13 = 1;
          *((_OWORD *)v13 + 2) = 0LL;
          *((_OWORD *)v13 + 3) = 0LL;
          *((_OWORD *)v13 + 4) = 0LL;
          *((_OWORD *)v13 + 5) = 0LL;
          *((_OWORD *)v13 + 6) = 0LL;
          *((_OWORD *)v13 + 7) = 0LL;
          v13[32] = 1;
        }
        v13[28] = 1;
      }
      v3 = 0;
LABEL_36:
      v15 = *(_QWORD *)(v2 + 40);
      v20 = v19;
      IppLbIndicatePackets(v15, &v20);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
      *(_DWORD *)(v2 + 24) -= v9;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
      if ( !v8 )
        break;
      v3 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
    v16 = v4 + 1;
    if ( (*(_BYTE *)(v2 + 28) & 1) == 0 )
      v16 = v4;
    v4 = v16;
    if ( *(_QWORD *)(v2 + 8) )
      v3 = 1;
    v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v17 == 1 )
    {
      v18 = v17[32]-- == 1;
LABEL_46:
      if ( v18 )
        *v17 = 0;
    }
    else if ( *v17 == 2 )
    {
      v18 = v17[28]-- == 1;
      goto LABEL_46;
    }
  }
  while ( *(_QWORD *)(v2 + 8) );
}
