/*
 * XREFs of IdpProcessInboundUdpPacket @ 0x1C0257834
 * Callers:
 *     IdpProcessInboundPacket @ 0x1C0257710 (IdpProcessInboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C017630C (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IdpReadDataFromNb @ 0x1C01A1158 (IdpReadDataFromNb.c)
 *     IdpProcessStateLookup @ 0x1C0255998 (IdpProcessStateLookup.c)
 *     IdpCheckAllowedKeyMods @ 0x1C0256C80 (IdpCheckAllowedKeyMods.c)
 */

__int64 __fastcall IdpProcessInboundUdpPacket(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        struct _NET_BUFFER *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[3]; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+58h] [rbp-18h]

  memset(v17, 0, sizeof(v17));
  v18 = 0;
  v16 = 0LL;
  v10 = IdpReadDataFromNb(a4, 8u, &v16, &v15);
  if ( v10 )
    goto LABEL_15;
  v11 = v15;
  if ( *(_WORD *)(v15 + 2) == 0xF401 )
  {
    *a6 = 0;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 40LL) == 1 )
    {
      v10 = IdpReadDataFromNb(a4, 0x1Cu, v17, &v15);
      if ( v10 )
        goto LABEL_15;
      v10 = IdpCheckAllowedKeyMods(v15, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL) + 60LL));
      if ( v10 )
        goto LABEL_15;
      v13 = IdpProcessStateLookup(a2, a3, 1u, *(_DWORD **)(*(_QWORD *)(a5 + 56) + 72LL), 0, 0);
      v10 = v13;
      if ( !v13 )
      {
        *a6 = 1;
        return v10;
      }
      if ( (unsigned int)WfpErrorToNtStatus(v13) == -1070170109 )
        v10 = 0LL;
      goto LABEL_14;
    }
    v12 = -1070170111;
  }
  else
  {
    *a6 = 4;
    v11 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL);
    if ( (*(_DWORD *)(v11 + 60) & 8) != 0 )
      return v10;
    v12 = -1070170112;
  }
  v10 = WfpReportAppErrorAsNtStatus(v11, (int)"IdpProcessInboundUdpPacket", v12);
LABEL_14:
  if ( v10 )
LABEL_15:
    WfpReportError(v10, (int)"IdpProcessInboundUdpPacket");
  return v10;
}
