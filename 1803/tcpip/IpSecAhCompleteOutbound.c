/*
 * XREFs of IpSecAhCompleteOutbound @ 0x1C02237A0
 * Callers:
 *     IppAuthenticatePacket @ 0x1C016C608 (IppAuthenticatePacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0173CA4 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C02179B4 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C0229064 (IPSecCompleteAuth.c)
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  unsigned __int8 v6; // r14
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11; // rcx
  unsigned __int8 v12; // dl
  unsigned int v13; // eax
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((_BYTE *)&off_1C01E1900 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
  if ( IPSecCompleteAuth(v5, SecurityContext + 328, Src) )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, v9, v8, a1);
    return v8;
  }
  else
  {
    v11 = *(unsigned __int8 *)(v5 + 1);
    v12 = *((_BYTE *)&off_1C01E1900 + 192 * v11 + 9);
    if ( v12 )
    {
      memmove(a2, (const void *)(SecurityContext + 388), v12);
      LOBYTE(v11) = *(_BYTE *)(v5 + 1);
    }
    memmove(&a2[*((unsigned __int8 *)&off_1C01E1900 + 192 * (unsigned __int8)v11 + 9)], Src, v6);
    v13 = *(_DWORD *)(SecurityContext + 368);
    if ( v13 )
      memset(
        &a2[v6 + (unsigned __int64)*((unsigned __int8 *)&off_1C01E1900 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)],
        0,
        v13);
    _InterlockedExchangeAdd64(&qword_1C01E5D08, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
