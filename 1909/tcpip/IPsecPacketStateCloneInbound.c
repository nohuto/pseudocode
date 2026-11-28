/*
 * XREFs of IPsecPacketStateCloneInbound @ 0x1C023DC60
 * Callers:
 *     IPsecPacketStateClone @ 0x1C0062EB0 (IPsecPacketStateClone.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C019A3B0 (IpSecSetSecurityContext.c)
 *     ReferenceAdd @ 0x1C01A0838 (ReferenceAdd.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecCreateInboundPacketContext @ 0x1C024B6A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024B7D0 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPsecPacketStateCloneInbound(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *SecurityContext; // rax
  _SLIST_ENTRY *v4; // rsi
  __int64 v5; // rax
  PSLIST_ENTRY v6; // rbx
  __int64 v7; // rdi
  _SLIST_ENTRY *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _SLIST_ENTRY v11; // xmm1
  _SLIST_ENTRY *Next; // rdx
  PSLIST_ENTRY v13; // rdx
  _SLIST_ENTRY v14; // xmm1
  __int64 v15; // rdx
  _SLIST_ENTRY *v16; // rdx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+18h] BYREF

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateInboundPacketContext((__int64)SecurityContext->Next & 8, &ListEntry);
  v6 = ListEntry;
  v7 = v5;
  if ( v5 )
    goto LABEL_16;
  v8 = v4;
  if ( ((__int64)v4->Next & 8) != 0 )
  {
    v9 = (__int64)ListEntry;
    v10 = 4LL;
    do
    {
      *(_SLIST_ENTRY *)v9 = *v8;
      *(_SLIST_ENTRY *)(v9 + 16) = v8[1];
      *(_SLIST_ENTRY *)(v9 + 32) = v8[2];
      *(_SLIST_ENTRY *)(v9 + 48) = v8[3];
      *(_SLIST_ENTRY *)(v9 + 64) = v8[4];
      *(_SLIST_ENTRY *)(v9 + 80) = v8[5];
      *(_SLIST_ENTRY *)(v9 + 96) = v8[6];
      v9 += 128LL;
      v11 = v8[7];
      v8 += 8;
      *(_SLIST_ENTRY *)(v9 - 16) = v11;
      --v10;
    }
    while ( v10 );
    *(_SLIST_ENTRY *)v9 = *v8;
    *(_SLIST_ENTRY *)(v9 + 16) = v8[1];
    *(_SLIST_ENTRY *)(v9 + 32) = v8[2];
    *(_QWORD *)(v9 + 48) = v8[3].Next;
    Next = v4[35].Next;
    if ( Next )
      IPSecRefOffloadParams(4LL, Next);
  }
  else
  {
    v13 = ListEntry;
    v9 = 3LL;
    do
    {
      *v13 = *v8;
      v13[1] = v8[1];
      v13[2] = v8[2];
      v13[3] = v8[3];
      v13[4] = v8[4];
      v13[5] = v8[5];
      v13[6] = v8[6];
      v13 += 8;
      v14 = v8[7];
      v8 += 8;
      v13[-1] = v14;
      --v9;
    }
    while ( v9 );
    *v13 = *v8;
    v13[1] = v8[1];
    v13[2] = v8[2];
    v13[3] = v8[3];
    v13[4] = v8[4];
    v13[5].Next = v8[5].Next;
  }
  v15 = *((_QWORD *)&v6->Next + 1);
  if ( v15 )
    IPSecRefOffloadParams(4LL, v15);
  v16 = v6[1].Next;
  if ( v16 )
    ReferenceAdd(v9, (volatile signed __int32 *)&v16[5]);
  v4[16].Next = 0LL;
  *((_QWORD *)&v4[16].Next + 1) = 0LL;
  v4[17].Next = 0LL;
  memset(&v4[2], 0, 0xD8uLL);
  v7 = IpSecSetSecurityContext(a2, (__int64)v6);
  if ( v7 )
  {
LABEL_16:
    if ( v6 )
      IPSecDestroyInboundPacketContext(v6);
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPsecPacketStateCloneInbound");
  }
  else
  {
    LODWORD(v6->Next) &= 0xFF8FFFFF;
  }
  return v7;
}
