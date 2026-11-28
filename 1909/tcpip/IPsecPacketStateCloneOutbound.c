/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1C023DE68
 * Callers:
 *     IPsecPacketStateClone @ 0x1C0062EB0 (IPsecPacketStateClone.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C00119CC (IPSecPacketIsContextSendPass2.c)
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C019A3B0 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024B738 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *SecurityContext; // rax
  _SLIST_ENTRY *v4; // rdi
  __int64 v5; // rax
  PSLIST_ENTRY v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r8
  PSLIST_ENTRY v9; // rax
  _SLIST_ENTRY *v10; // rcx
  _SLIST_ENTRY v11; // xmm1
  __int64 v12; // rdx
  __int64 v13; // rax
  PSLIST_ENTRY v14; // rcx
  _SLIST_ENTRY *v15; // rax
  _SLIST_ENTRY v16; // xmm1
  __int64 v17; // rdx
  _SLIST_ENTRY *Next; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp+18h] BYREF
  char *v23; // [rsp+68h] [rbp+20h]

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateOutboundSessionContext(&ListEntry, (__int64)SecurityContext->Next & 8);
  v6 = ListEntry;
  v7 = v5;
  if ( !v5 )
  {
    v8 = 4LL;
    if ( ((__int64)v4->Next & 8) != 0 )
    {
      v9 = ListEntry;
      v10 = v4;
      do
      {
        *v9 = *v10;
        v9[1] = v10[1];
        v9[2] = v10[2];
        v9[3] = v10[3];
        v9[4] = v10[4];
        v9[5] = v10[5];
        v9[6] = v10[6];
        v9 += 8;
        v11 = v10[7];
        v10 += 8;
        v9[-1] = v11;
        --v8;
      }
      while ( v8 );
      *v9 = *v10;
      v9[1] = v10[1];
      v9[2] = v10[2];
      v9[3] = v10[3];
      v9[4] = v10[4];
      v9[5] = v10[5];
      v9[6] = v10[6];
      v12 = *((_QWORD *)&v6[38].Next + 1);
      if ( v12 )
        IPSecRefOffloadParams(13LL, v12);
      v13 = *((_QWORD *)&v6[37].Next + 1);
      if ( v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 212));
        v6 = ListEntry;
      }
      if ( !IPSecPacketIsContextSendPass2() && ((__int64)v4->Next & 0x8000000) != 0 )
        LODWORD(v6->Next) |= 0x8000000u;
    }
    else
    {
      v14 = ListEntry;
      v15 = v4;
      do
      {
        *v14 = *v15;
        v14[1] = v15[1];
        v14[2] = v15[2];
        v14[3] = v15[3];
        v14[4] = v15[4];
        v14[5] = v15[5];
        v14[6] = v15[6];
        v14 += 8;
        v16 = v15[7];
        v15 += 8;
        v14[-1] = v16;
        --v8;
      }
      while ( v8 );
      v14->Next = v15->Next;
    }
    v17 = *((_QWORD *)&v6[5].Next + 1);
    if ( v17 )
      IPSecRefOffloadParams(3LL, v17);
    *((_QWORD *)&v4[20].Next + 1) = 0LL;
    v4[21].Next = 0LL;
    *((_QWORD *)&v4[21].Next + 1) = 0LL;
    memset(&v4[6].Next + 1, 0, 0xD8uLL);
    if ( *((_QWORD *)&v4[31].Next + 1) )
    {
      *((_QWORD *)&v4[31].Next + 1) = 0LL;
      LODWORD(v4[32].Next) = 0;
    }
    Next = v6[6].Next;
    if ( Next )
    {
      v23 = (char *)(&Next[6].Next + 1);
      if ( !WfpAleIncrementWaitRefEx((__int64)(&Next[6].Next + 1), 1) )
      {
        v6[6].Next = 0LL;
        v20 = WfpReportAppErrorAsNtStatus(v19, (int)"IPsecPacketStateCloneOutbound", -1073741738);
        v6 = ListEntry;
        v7 = v20;
        goto LABEL_27;
      }
      v6 = ListEntry;
    }
    v7 = IpSecSetSecurityContext(a2, (__int64)v6);
    if ( !v7 )
    {
      if ( ((__int64)v4->Next & 0x8000000) == 0 )
        LODWORD(v6->Next) &= ~0x200000u;
      LODWORD(v6->Next) &= 0xFFAFFFFF;
LABEL_27:
      if ( !v7 )
        return v7;
    }
  }
  if ( v6 )
    IPSecDestroyOutboundSessionContextEx(v6);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPsecPacketStateCloneOutbound");
  return v7;
}
