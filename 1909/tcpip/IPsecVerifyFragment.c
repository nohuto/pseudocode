/*
 * XREFs of IPsecVerifyFragment @ 0x1C00CA4E0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IpSecSetSecurityContext @ 0x1C019A3B0 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C019DDE4 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(__int64 *a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 v13; // rax
  unsigned __int32 v14; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _DWORD v17[16]; // [rsp+40h] [rbp-48h] BYREF

  if ( (_UNKNOWN *)*a1 != &gIPsecDummyReassemblyCtxtInitializer )
  {
    if ( *a1 )
    {
      if ( !IpSecGetSecurityContext(a2) )
      {
LABEL_11:
        v13 = WfpReportSysErrorAsNtStatus(v9, (int)"IPsecVerifyFragment", -1070202873);
        goto LABEL_12;
      }
      if ( *a1 )
        return 0;
    }
    if ( !IpSecGetSecurityContext(a2) )
      return 0;
    goto LABEL_11;
  }
  SecurityContext = IpSecGetSecurityContext(a2);
  *a1 = SecurityContext;
  if ( !SecurityContext )
    return 0;
  v13 = IpSecSetSecurityContext(a2, 0LL);
LABEL_12:
  v10 = v13;
  if ( !v13 )
    return 0;
  memset(v17, 0, sizeof(v17));
  if ( a3 )
  {
    v15 = *(_OWORD *)a4;
    v17[0] = 6;
    v16 = *(_OWORD *)a5;
    *(_OWORD *)&v17[1] = v15;
    *(_OWORD *)&v17[5] = v16;
  }
  else
  {
    v14 = _byteswap_ulong(*a4);
    v17[0] = 4;
    v17[2] = _byteswap_ulong(*a5);
    v17[1] = v14;
  }
  IPSecFireDiagEvent((unsigned int)v17, 0, 0, 1, 0, v10, a2);
  return v10;
}
