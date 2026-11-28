/*
 * XREFs of IpSecAhCompleteOutbound @ 0x1C0245DA0
 * Callers:
 *     IppAuthenticatePacket @ 0x1C017A020 (IppAuthenticatePacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C014BC78 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0181378 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C01838F8 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C0239B60 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C024BAF0 (IPSecCompleteAuth.c)
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  size_t v6; // r14
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11; // rcx
  unsigned int v12; // eax
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((unsigned __int8 *)&off_1C01FE800 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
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
    if ( *((_BYTE *)&off_1C01FE800 + 192 * v11 + 9) )
    {
      memmove(a2, (const void *)(SecurityContext + 388), *((unsigned __int8 *)&off_1C01FE800 + 192 * v11 + 9));
      LOBYTE(v11) = *(_BYTE *)(v5 + 1);
    }
    memmove(&a2[*((unsigned __int8 *)&off_1C01FE800 + 192 * (unsigned __int8)v11 + 9)], Src, v6);
    v12 = *(_DWORD *)(SecurityContext + 368);
    if ( v12 )
      memset(&a2[*((unsigned __int8 *)&off_1C01FE800 + 192 * *(unsigned __int8 *)(v5 + 1) + 9) + v6], 0, v12);
    _InterlockedExchangeAdd64(&qword_1C0202C08, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
