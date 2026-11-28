/*
 * XREFs of IPsecVerifyFragment @ 0x1C00D1B8C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00D10A4 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IPsecGetEffectiveSaFromContext @ 0x1C00E4A9C (IPsecGetEffectiveSaFromContext.c)
 *     IPsecMatchSas @ 0x1C00E4ABC (IPsecMatchSas.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(void **a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  void *v5; // rbx
  __int64 v10; // rcx
  __int64 SecurityContext; // r10
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 EffectiveSaFromContext; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // ebx
  unsigned __int32 v18; // eax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _DWORD v22[16]; // [rsp+40h] [rbp-48h] BYREF

  v5 = *a1;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( v5 == &gIPsecDummyReassemblyCtxtInitializer )
  {
    *a1 = (void *)SecurityContext;
    if ( SecurityContext )
    {
      v12 = IpSecSetSecurityContext(a2, 0LL);
      goto LABEL_13;
    }
    return 0;
  }
  if ( v5 )
  {
    if ( SecurityContext )
    {
      IPsecGetEffectiveSaFromContext(v5);
      EffectiveSaFromContext = IPsecGetEffectiveSaFromContext(v13);
      if ( v15 && EffectiveSaFromContext && (unsigned __int8)IPsecMatchSas(v15, EffectiveSaFromContext) )
        return 0;
      v16 = 3224764419LL;
      goto LABEL_12;
    }
  }
  else if ( !SecurityContext )
  {
    return 0;
  }
  v16 = 3224764423LL;
LABEL_12:
  v12 = WfpReportAppErrorAsNtStatus(v10, "IPsecVerifyFragment", v16);
LABEL_13:
  v17 = v12;
  if ( !v12 )
    return 0;
  memset(v22, 0, sizeof(v22));
  if ( a3 )
  {
    v19 = *(_OWORD *)a4;
    v22[0] = 6;
    v20 = *(_OWORD *)a5;
    *(_OWORD *)&v22[1] = v19;
    *(_OWORD *)&v22[5] = v20;
  }
  else
  {
    v18 = _byteswap_ulong(*a4);
    v22[0] = 4;
    v22[2] = _byteswap_ulong(*a5);
    v22[1] = v18;
  }
  IPSecFireDiagEvent((unsigned int)v22, 0, 0, 1, 0, v17, a2);
  return v17;
}
