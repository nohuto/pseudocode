/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1C0239D9C
 * Callers:
 *     IPsecPacketStateClone @ 0x1C00980A0 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C009AE94 (IPSecPacketIsContextSendPass2.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024749C (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02476AC (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  __int64 v4; // rdi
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

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = (__int64)SecurityContext;
  v5 = IPSecCreateOutboundSessionContext(&ListEntry, *SecurityContext & 8);
  v6 = ListEntry;
  v7 = v5;
  if ( !v5 )
  {
    v8 = 4LL;
    if ( (*(_DWORD *)v4 & 8) != 0 )
    {
      v9 = ListEntry;
      v10 = (_SLIST_ENTRY *)v4;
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
      if ( !IPSecPacketIsContextSendPass2(v4) && (*(_DWORD *)v4 & 0x8000000) != 0 )
        LODWORD(v6->Next) |= 0x8000000u;
    }
    else
    {
      v14 = ListEntry;
      v15 = (_SLIST_ENTRY *)v4;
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
    *(_QWORD *)(v4 + 328) = 0LL;
    *(_QWORD *)(v4 + 336) = 0LL;
    *(_QWORD *)(v4 + 344) = 0LL;
    memset((void *)(v4 + 104), 0, 0xD8uLL);
    if ( *(_QWORD *)(v4 + 504) )
    {
      *(_QWORD *)(v4 + 504) = 0LL;
      *(_DWORD *)(v4 + 512) = 0;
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
      if ( (*(_DWORD *)v4 & 0x8000000) == 0 )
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
