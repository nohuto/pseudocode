/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C013ED90
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v5; // rbx
  _QWORD v7[5]; // [rsp+50h] [rbp-48h] BYREF
  GUID v8; // [rsp+78h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F37 & 0x10) != 0 )
  {
    *(_QWORD *)&v8.Data1 = a1;
    *(_QWORD *)v8.Data4 = 0LL;
    McTemplateK0ppqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_UNLINK_NOTIFICATION_CHANNEL,
      &v8,
      a1,
      0,
      *(_DWORD *)(a1 + 108),
      0,
      0,
      0,
      0);
  }
  if ( (v3 & 4) != 0 )
  {
    v5 = *(_QWORD *)(a2 + 96);
    memset(v7, 0, sizeof(v7));
    v7[0] = *(_QWORD *)(v5 + 40);
    v7[3] = *(_QWORD *)(a2 + 104);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 216LL))(v7);
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}
