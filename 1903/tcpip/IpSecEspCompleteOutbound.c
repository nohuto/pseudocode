/*
 * XREFs of IpSecEspCompleteOutbound @ 0x1C0247D08
 * Callers:
 *     IppAddEspHeader @ 0x1C0195AB0 (IppAddEspHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     WfpErrorToNtStatus @ 0x1C017691C (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C019C3C0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C019E3F4 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C023D1F4 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C024E2CC (IPSecCompleteAuth.c)
 *     IPSecCompleteConf @ 0x1C024E39C (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2)
{
  __int64 SecurityContext; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rsi
  unsigned __int8 v8; // r15
  unsigned int v9; // r8d
  unsigned int v10; // edi
  int v11; // edx
  __int64 v13; // [rsp+40h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  LODWORD(v13) = 0;
  SecurityContext = IpSecGetSecurityContext();
  v5 = SecurityContext;
  v6 = *(_QWORD *)(SecurityContext + 352);
  v7 = *(_QWORD *)(SecurityContext + 320);
  if ( !v6 )
    goto LABEL_6;
  v8 = *((_BYTE *)&unk_1C0203988 + 192 * *(unsigned __int8 *)(v6 + 1));
  if ( !IPSecCompleteAuth(v6, SecurityContext + 328, Src) )
  {
    if ( a2 )
      memmove(a2, Src, v8);
    _InterlockedExchangeAdd64(&qword_1C0206AF0, *(unsigned int *)(v5 + 380));
LABEL_6:
    if ( v7 )
    {
      if ( IPSecCompleteConf(v7, (int)v5 + 104, 1, *(_DWORD *)v5 & 0x200, (PUCHAR)(v5 + 388), (__int64)&v13) )
        goto LABEL_8;
      if ( (_DWORD)v13 && a2 )
        memmove(a2, (const void *)(v5 + 440), (unsigned __int8)byte_1C02051EB[48 * *(unsigned __int8 *)(v7 + 1)]);
      if ( v6 )
        _InterlockedExchangeAdd64(
          &qword_1C0206AE0,
          *(unsigned int *)(v5 + 380)
        - (unsigned __int64)(unsigned __int8)byte_1C02051E8[48 * *(unsigned __int8 *)(v7 + 1)]
        - 8);
      else
        _InterlockedExchangeAdd64(&qword_1C0206AE0, *(unsigned int *)(v5 + 380));
    }
    IPSecSignalTransformCompleteOutbound(a1, v5);
    return 0LL;
  }
LABEL_8:
  IPSecGetCurrentSecurityInfo(*(_QWORD *)(v5 + 88), *(_DWORD *)(v5 + 372));
  v10 = WfpErrorToNtStatus(v9);
  IPSecFireDiagEvent((_BYTE *)(v5 + 8), 0LL, 0LL, 0, v11, v10, a1);
  if ( dword_1C020E8F8 )
    __debugbreak();
  return v10;
}
