/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C0040D70
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // si
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // [rsp+50h] [rbp-48h] BYREF
  __int128 v9; // [rsp+58h] [rbp-40h]
  __int64 v10; // [rsp+68h] [rbp-30h]
  __int64 v11; // [rsp+70h] [rbp-28h]
  _QWORD v12[2]; // [rsp+78h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020AC97 & 0x10) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 108);
    v12[1] = 0LL;
    v12[0] = a1;
    McTemplateK0ppqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_UNLINK_NOTIFICATION_CHANNEL,
      (unsigned int)v12,
      a1,
      0,
      v6,
      0,
      0,
      0,
      0);
  }
  if ( (v3 & 4) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 96);
    v11 = 0LL;
    v9 = 0LL;
    v8 = *(_QWORD *)(v7 + 40);
    v10 = *(_QWORD *)(a2 + 104);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v7 + 48) + 216LL))(&v8);
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}
