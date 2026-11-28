/*
 * XREFs of IpFlcIndicateWakeEvent @ 0x1C0177CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C007E278 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0179C54 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppHandleWolContextEviction @ 0x1C01872DC (IppHandleWolContextEviction.c)
 */

void __fastcall IpFlcIndicateWakeEvent(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v8; // rdi
  char v9; // cl
  __int16 v10; // ax
  _QWORD *i; // rsi
  __int64 v12; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+51h] [rbp-1Fh] BYREF
  _BYTE v15[6]; // [rsp+52h] [rbp-1Eh] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  v17 = 0LL;
  v14 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          if ( a4 >= 0x170 && a6 >= 0x40 )
          {
            IppParseAndFillNetworkAndTransportHeaderInfo(
              *(_DWORD *)(v8 + 24),
              (_DWORD)a3,
              a5 + 48,
              a5 + 16,
              a5 + 32,
              a5 + 52,
              a5 + 54,
              (__int64)&v14,
              (__int64)v15);
            v9 = v14 & 1 | *(_BYTE *)(a5 + 12) & 0xFC | (2 * (v15[0] & 1));
            *(_BYTE *)(a5 + 12) = v9;
            if ( (v9 & 1) != 0 )
            {
              v10 = 2;
              if ( (char *)v8 != Ipv4Global )
                v10 = 23;
              *(_WORD *)(a5 + 14) = v10;
            }
          }
        }
      }
    }
  }
  else if ( a3 && a4 >= 4 )
  {
    IppHandleWolContextEviction(a1, *a3, a5);
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v8 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v8 + 464); i != (_QWORD *)(v8 + 464); i = (_QWORD *)*i )
  {
    v12 = i[3];
    if ( *(_QWORD *)(v12 + 120)
      && RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                 + 532LL
                                                 + ((unsigned __int64)*(unsigned __int16 *)(v12 + 4) << 6))) )
    {
      v16 = i[2];
      v17 = a1;
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 456));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int64 *, _QWORD, unsigned int *, _QWORD, __int64, unsigned int))(i[3] + 120LL))(
        &v16,
        a2,
        a3,
        a4,
        a5,
        a6);
      RtlAcquireReadLock((volatile signed __int32 *)(v8 + 448), &NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 456));
  KeLowerIrql(NewIrql);
}
