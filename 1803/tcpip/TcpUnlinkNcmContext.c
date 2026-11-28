/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C00FA430
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C00F1410 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v5; // rbx
  __int64 v6; // rdx
  _QWORD v8[5]; // [rsp+50h] [rbp-48h] BYREF
  GUID v9; // [rsp+78h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (dword_1C01E9F14 & 0x10000000) != 0 )
  {
    *(_QWORD *)&v9.Data1 = a1;
    *(_QWORD *)v9.Data4 = 0LL;
    McTemplateK0ppqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_UNLINK_NOTIFICATION_CHANNEL,
      &v9,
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
    memset(v8, 0, sizeof(v8));
    v8[0] = *(_QWORD *)(v5 + 40);
    v8[3] = *(_QWORD *)(a2 + 104);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 240LL))(v8);
    InetDereferenceAf(*(_QWORD *)(a2 + 96), v6);
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}
