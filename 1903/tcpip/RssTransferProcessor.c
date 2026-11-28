/*
 * XREFs of RssTransferProcessor @ 0x1C025AC9C
 * Callers:
 *     RssRunLoadDistribution @ 0x1C02581E0 (RssRunLoadDistribution.c)
 *     RssFindProcessorForAdapter @ 0x1C0259D58 (RssFindProcessorForAdapter.c)
 *     RssReclaimQueue @ 0x1C025A0B0 (RssReclaimQueue.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01BC070 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0258A94 (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0258BF0 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssTransferProcessor(WORD a1, BYTE a2, __int64 a3)
{
  __int64 v4; // rbp
  BYTE Data1; // r14
  int v7; // r13d
  char *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int8 v11; // r8
  int v12; // edx
  __int64 v13; // r14
  int v14; // r10d
  __int64 v15; // r11
  unsigned int v16; // r13d
  char *v17; // r9
  unsigned __int8 v18; // cl
  unsigned __int64 v19; // rcx
  unsigned __int16 i; // ax
  unsigned __int64 v21; // r10
  unsigned int v22; // ebp
  __int64 v23; // rax
  bool v24; // zf
  char v25; // al
  int LockArray_high; // ebx
  char ProcessorIndexFromNumber; // al
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-58h] BYREF
  int v29; // [rsp+44h] [rbp-54h]
  GUID v30; // [rsp+48h] [rbp-50h] BYREF

  v4 = a1;
  *(_QWORD *)&v30.Data1 = a2;
  Data1 = a2;
  LOBYTE(v7) = 0;
  v8 = (char *)RssProcessors + 64 * (a2 + (unsigned __int64)(unsigned int)RssGroupStartingIndex[a1]);
  v9 = *((_QWORD *)v8 + 3);
  ProcNumber.Group = a1;
  ProcNumber.Number = a2;
  ProcNumber.Reserved = 0;
  if ( v9 )
  {
    v7 = *(_DWORD *)(v9 + 124);
    v29 = v7;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 16));
    v10 = *(_QWORD *)(v9 + 104);
    v11 = 0;
    --*(_BYTE *)(v9 + 160);
    *(_QWORD *)(v9 + 104) = v10 & ~(1LL << a2);
    *((_QWORD *)v8 + 3) = 0LL;
    if ( !*(_BYTE *)(v9 + 160) )
    {
      *(_QWORD *)(v9 + 88) = 0LL;
      RssInitializeIndirectionTable(v9);
      *(_DWORD *)(v9 + 144) |= 4u;
LABEL_24:
      RssQueueUpdateAdapterUnderLock(v9);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 16));
      goto LABEL_25;
    }
    v12 = *(unsigned __int8 *)(v9 + 162);
    v14 = *(_DWORD *)(v9 + 152);
    v15 = *(_QWORD *)(v9 + 104);
    v16 = v12 - 1;
    if ( v14 == 3 )
    {
      v17 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v4];
      v15 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v17[64 * (unsigned __int64)a2 + 36]);
      if ( v15 )
      {
LABEL_17:
        for ( i = 0; i < *(_WORD *)(v9 + 120); i = v11 )
        {
          if ( *(_BYTE *)(v11 + v9 + 168) == a2 )
          {
            do
            {
              v16 = (v16 + 1) % *(unsigned __int8 *)(v9 + 162);
              v21 = *(unsigned __int8 *)(v16 + v9 + 24);
            }
            while ( !_bittest64(&v15, v21) );
            *(_BYTE *)(v11 + v9 + 168) = v21;
            *(_DWORD *)(v9 + 144) |= 4u;
          }
          ++v11;
        }
        LOBYTE(v7) = v29;
        Data1 = v30.Data1;
        goto LABEL_24;
      }
      v18 = 64;
      if ( (_BYTE)v12 )
      {
        do
        {
          v18 = *(_BYTE *)(v11 + v9 + 24);
          if ( *(_WORD *)&v17[64 * (unsigned __int64)v18 + 36] == *(_WORD *)&v17[64 * (unsigned __int64)a2 + 36] )
            break;
          ++v11;
        }
        while ( v11 < (unsigned __int8)v12 );
      }
      v15 = 1LL << v18;
      v11 = 0;
    }
    if ( v14 == 5 && a2 == *(_BYTE *)(v9 + 163) && (_BYTE)v12 )
    {
      while ( 1 )
      {
        v19 = *(unsigned __int8 *)((unsigned __int8)v12 + v9 + 23);
        v13 = *(_QWORD *)(v9 + 104);
        if ( _bittest64(&v13, v19) )
          break;
        LOBYTE(v12) = v12 - 1;
        if ( !(_BYTE)v12 )
          goto LABEL_17;
      }
      *(_BYTE *)(v9 + 163) = v19;
    }
    goto LABEL_17;
  }
LABEL_25:
  if ( a3 )
  {
    *((_QWORD *)v8 + 3) = a3;
    v22 = *(_DWORD *)(a3 + 124);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a3 + 16));
    v23 = *(_QWORD *)(a3 + 104);
    v24 = ++*(_BYTE *)(a3 + 160) == 1;
    *(_QWORD *)(a3 + 104) = v23 | (1LL << Data1);
    if ( v24 )
    {
      RssInitializeIndirectionTable(a3);
      *(_DWORD *)(a3 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(a3);
      v25 = 0;
    }
    else
    {
      v25 = 10;
    }
    v8[40] = v25;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a3 + 16));
  }
  else
  {
    *((_QWORD *)v8 + 3) = 0LL;
    v22 = 0;
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    v8[38] = 0;
    v8[40] = 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    *(_QWORD *)&v30.Data1 = 0LL;
    *(_QWORD *)v30.Data4 = 0LL;
    if ( (byte_1C020AC96 & 0x40) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      *(_QWORD *)&v30.Data1 = &unk_1C02062A4;
      *(_QWORD *)v30.Data4 = v22;
      ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
      McTemplateK0qqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_PROCESSOR_ASSIGNMENT,
        &v30,
        v22,
        ProcessorIndexFromNumber,
        v7,
        LockArray_high);
    }
  }
  RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, v22);
}
