/*
 * XREFs of RssTransferProcessor @ 0x1C0256C30
 * Callers:
 *     RssRunLoadDistribution @ 0x1C02541E0 (RssRunLoadDistribution.c)
 *     RssFindProcessorForAdapter @ 0x1C0255D24 (RssFindProcessorForAdapter.c)
 *     RssReclaimQueue @ 0x1C025607C (RssReclaimQueue.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01B88F0 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0254AD4 (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0254C34 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssTransferProcessor(WORD a1, BYTE a2, __int64 a3)
{
  char v4; // di
  __int64 v5; // r14
  BYTE Data1; // r15
  int v8; // r13d
  char *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r15
  int v14; // r10d
  __int64 v15; // r11
  unsigned int v16; // r13d
  char *v17; // r9
  unsigned __int8 v18; // cl
  unsigned __int8 j; // r8
  unsigned __int64 v20; // rcx
  unsigned __int8 i; // r8
  unsigned __int64 v22; // r10
  unsigned int v23; // r14d
  __int64 v24; // rax
  bool v25; // zf
  int LockArray_high; // ebx
  char ProcessorIndexFromNumber; // al
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-58h] BYREF
  int v29; // [rsp+44h] [rbp-54h]
  GUID v30; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0;
  v5 = a1;
  *(_QWORD *)&v30.Data1 = a2;
  Data1 = a2;
  LOBYTE(v8) = 0;
  v9 = (char *)RssProcessors + 64 * (a2 + (unsigned __int64)(unsigned int)RssGroupStartingIndex[a1]);
  v10 = *((_QWORD *)v9 + 3);
  ProcNumber.Group = a1;
  ProcNumber.Number = a2;
  ProcNumber.Reserved = 0;
  if ( v10 )
  {
    v8 = *(_DWORD *)(v10 + 124);
    v29 = v8;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 16));
    v11 = *(_QWORD *)(v10 + 104);
    --*(_BYTE *)(v10 + 160);
    *(_QWORD *)(v10 + 104) = v11 & ~(1LL << a2);
    *((_QWORD *)v9 + 3) = 0LL;
    if ( !*(_BYTE *)(v10 + 160) )
    {
      *(_QWORD *)(v10 + 88) = 0LL;
      RssInitializeIndirectionTable(v10);
      *(_DWORD *)(v10 + 144) |= 4u;
LABEL_23:
      RssQueueUpdateAdapterUnderLock(v10);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 16));
      goto LABEL_24;
    }
    v12 = *(unsigned __int8 *)(v10 + 162);
    v14 = *(_DWORD *)(v10 + 152);
    v15 = *(_QWORD *)(v10 + 104);
    v16 = v12 - 1;
    if ( v14 == 3 )
    {
      v17 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v5];
      v15 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v17[64 * (unsigned __int64)a2 + 36]);
      if ( v15 )
      {
LABEL_17:
        for ( i = 0; i < (unsigned int)*(_WORD *)(v10 + 120); ++i )
        {
          if ( *(_BYTE *)(i + v10 + 168) == a2 )
          {
            do
            {
              v16 = (v16 + 1) % *(unsigned __int8 *)(v10 + 162);
              v22 = *(unsigned __int8 *)(v16 + v10 + 24);
            }
            while ( !_bittest64(&v15, v22) );
            *(_BYTE *)(i + v10 + 168) = v22;
            *(_DWORD *)(v10 + 144) |= 4u;
          }
        }
        LOBYTE(v8) = v29;
        Data1 = v30.Data1;
        goto LABEL_23;
      }
      v18 = 64;
      for ( j = 0; j < (unsigned __int8)v12; ++j )
      {
        v18 = *(_BYTE *)(j + v10 + 24);
        if ( *(_WORD *)&v17[64 * (unsigned __int64)v18 + 36] == *(_WORD *)&v17[64 * (unsigned __int64)a2 + 36] )
          break;
      }
      v15 = 1LL << v18;
    }
    if ( v14 == 5 && a2 == *(_BYTE *)(v10 + 163) && (_BYTE)v12 )
    {
      while ( 1 )
      {
        v20 = *(unsigned __int8 *)((unsigned __int8)v12 + v10 + 23);
        v13 = *(_QWORD *)(v10 + 104);
        if ( _bittest64(&v13, v20) )
          break;
        LOBYTE(v12) = v12 - 1;
        if ( !(_BYTE)v12 )
          goto LABEL_17;
      }
      *(_BYTE *)(v10 + 163) = v20;
    }
    goto LABEL_17;
  }
LABEL_24:
  if ( a3 )
  {
    *((_QWORD *)v9 + 3) = a3;
    v23 = *(_DWORD *)(a3 + 124);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a3 + 16));
    v24 = *(_QWORD *)(a3 + 104);
    v25 = ++*(_BYTE *)(a3 + 160) == 1;
    *(_QWORD *)(a3 + 104) = v24 | (1LL << Data1);
    if ( v25 )
    {
      RssInitializeIndirectionTable(a3);
      *(_DWORD *)(a3 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(a3);
    }
    else
    {
      v4 = 10;
    }
    v9[40] = v4;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a3 + 16));
  }
  else
  {
    *((_QWORD *)v9 + 3) = 0LL;
    v23 = 0;
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    v9[38] = 0;
    v9[40] = 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)&v30.Data1 = &unk_1C02023A4;
    *(_QWORD *)v30.Data4 = v23;
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
    McTemplateK0qqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_PROCESSOR_ASSIGNMENT,
      &v30,
      v23,
      ProcessorIndexFromNumber,
      v8,
      LockArray_high);
  }
  RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, v23);
}
