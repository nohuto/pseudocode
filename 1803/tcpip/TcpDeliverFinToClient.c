/*
 * XREFs of TcpDeliverFinToClient @ 0x1C00780F4
 * Callers:
 *     TcpAllowFin @ 0x1C00010C4 (TcpAllowFin.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0069E88 (TcpFlushRequestReceive.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpInitiateUpload @ 0x1C010BD2C (TcpInitiateUpload.c)
 */

void __fastcall TcpDeliverFinToClient(_DWORD *SpinLock)
{
  int v2; // ecx
  KSPIN_LOCK v3; // rax
  int v4; // ecx
  int v5; // edx
  KSPIN_LOCK v6; // rdi
  int v7; // ecx
  KSPIN_LOCK v8; // rax
  KSPIN_LOCK v9; // rcx
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+78h] [rbp-30h] BYREF
  char v18; // [rsp+88h] [rbp-20h] BYREF

  v2 = SpinLock[29];
  if ( (v2 & 0x800000) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 48) || (v3 = *((_QWORD *)SpinLock + 60)) != 0 && *(_QWORD *)(v3 + 8) )
    {
      TcpFlushRequestReceive(SpinLock, 0);
      v2 = SpinLock[29];
    }
    if ( (v2 & 0x100) == 0 )
    {
      v4 = v2 | 0x100;
      SpinLock[29] = v4;
      v5 = v4;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
      {
        v5 = v4;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v17[0] = SpinLock;
          v17[1] = 0LL;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v17,
            (_DWORD)SpinLock,
            (_BYTE)SpinLock + 120,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            SpinLock[86]);
          v5 = SpinLock[29];
        }
      }
      v18 = 0;
      SpinLock[29] = v5 | 0x800000;
      *((_QWORD *)SpinLock + 47) = &v18;
      v6 = *((_QWORD *)SpinLock + 88);
      if ( v6 )
      {
        v7 = *(_DWORD *)(v6 + 80);
        if ( (v7 & 2) == 0 )
        {
          v10 = *(_DWORD *)(v6 + 16);
          v11 = v7 | 0x20;
          *(_DWORD *)(v6 + 80) = v11;
          v12 = v10 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && (v11 & 0x10) != 0 && !*(_QWORD *)(v6 + 112) )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v6 + 56) + 24LL));
              v13 = *(_QWORD *)v6;
              if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v14 = *(_QWORD **)(v6 + 8), *v14 != v6) )
                __fastfail(3u);
              *v14 = v13;
              *(_QWORD *)(v13 + 8) = v14;
              --*(_DWORD *)(*(_QWORD *)(v6 + 104) + 16LL);
              v15 = *(_QWORD *)(v6 + 56);
              *(_QWORD *)(v6 + 104) = 0LL;
              ++*(_DWORD *)(v15 + 336);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v6 + 56) + 24LL));
              *(_DWORD *)(v6 + 16) = 3;
              *(_DWORD *)(v6 + 156) = 0;
              TcpInitiateUpload((PKSPIN_LOCK)SpinLock);
              goto LABEL_12;
            }
          }
          else if ( (v11 & 0x10) != 0 && !*(_QWORD *)(v6 + 112) )
          {
            *(_DWORD *)(v6 + 80) = v11 | 4;
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
LABEL_12:
      v8 = *((_QWORD *)SpinLock + 11);
      v9 = *((_QWORD *)SpinLock + 12);
      v16 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v8 + 8))(v9, &v16);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (PKSPIN_LOCK)SpinLock + 47);
      if ( (SpinLock[29] & 4) == 0 && (SpinLock[30] & 2) == 0 )
        TcpShutdownTcb((unsigned __int16 *)SpinLock, 0, 0);
    }
  }
}
