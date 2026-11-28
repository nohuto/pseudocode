/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0174B8C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0175174 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01757F8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0176434 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecAuditEvent @ 0x1C0178208 (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C02204DC (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C0220600 (IsAcceptPacketSecured.c)
 */

char __fastcall IPSecInboundAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v9; // r12
  __int64 v11; // rdi
  __int64 v12; // rsi
  _DWORD *v13; // r14
  unsigned int v14; // r15d
  __int64 SecurityContext; // rax
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r9
  int v19; // r12d
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r10
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // r10
  int v27; // r8d
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rax
  unsigned int v33; // eax
  _BYTE v35[20]; // [rsp+50h] [rbp-69h] BYREF
  _DWORD v36[16]; // [rsp+68h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  int v38; // [rsp+108h] [rbp+4Fh] BYREF
  __int64 v39; // [rsp+110h] [rbp+57h]
  __int64 v40; // [rsp+118h] [rbp+5Fh]

  v40 = a3;
  v39 = a2;
  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v9 = a3;
  v38 = 0;
  v11 = *v7;
  memset(v36, 0, sizeof(v36));
  v12 = 0LL;
  v13 = a7;
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  LODWORD(SecurityContext) = a7[6];
  if ( (SecurityContext & 1) == 0 )
    return SecurityContext;
  if ( v9 )
  {
    SecurityContext = IpSecGetSecurityContext(v9);
    v12 = SecurityContext;
  }
  if ( (v14 & 1) == 0 )
  {
    if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v11 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x2000u);
    IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a1, (__int64)v36);
    if ( (*(_BYTE *)(v17 + 26) & 8) != 0 && (v18 = *(_QWORD *)(v17 + 56)) != 0 && *(_DWORD *)(v18 + 64) == 8 )
    {
      v19 = 1;
      if ( !(unsigned int)IsAcceptPacketSecured(v14, v17, v14) && v12 )
      {
        SecurityContext = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v21 + 72), v11);
        v16 = SecurityContext;
        if ( SecurityContext )
        {
LABEL_56:
          v9 = v40;
          goto LABEL_57;
        }
        IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v36, v11, v39, v12);
        if ( v11 )
          v23 = *(_DWORD *)(v11 + 168) & 1;
        else
          v23 = 0;
        v22 = a5;
        v20 = v14;
        if ( v23 )
          v20 = v14 | 2;
      }
    }
    else
    {
      v19 = 0;
      WfpAleRemoveSecurityRealmIdFromEndpoint(v11);
      v22 = a5;
      v20 = v14;
    }
    if ( !(unsigned int)IsAcceptPacketSecured((unsigned int)v20, v22, v20) && v11 )
    {
      v13[6] &= ~1u;
      memset(v35, 0, sizeof(v35));
      *v13 = 4097;
      if ( !IpSecIsIcmpNeeded(a1, *(_QWORD *)(v11 + 144), v25, v11, (__int64)&v38) && v38 )
        v13[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        *(_DWORD *)&v35[4] = v36[1];
        *(_DWORD *)v35 = 4;
      }
      else
      {
        *(_DWORD *)v35 = 6;
        *(_OWORD *)&v35[4] = *(_OWORD *)&v36[1];
      }
      IPSecAuditEvent(v35, 0, 0x1363u);
      v27 = -1070202873;
      goto LABEL_30;
    }
    if ( v19 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(v26 + 56) + 72LL);
      v28 = **(_QWORD **)(v24 + 8);
    }
    else
    {
      v28 = *(_QWORD *)(v26 + 48);
    }
    LOBYTE(v24) = (v25 & 4) == 0;
    LOBYTE(SecurityContext) = (v28 & 8) != 0;
    if ( ((unsigned __int8)v24 & (unsigned __int8)SecurityContext) != 0 )
    {
      if ( v11 )
        v29 = (*(_DWORD *)(v11 + 168) >> 25) & 1;
      else
        v29 = 0;
      if ( !v29 )
      {
        if ( (v28 & 0x10) == 0 )
        {
          v13[6] &= ~1u;
          v27 = -1070202877;
          *v13 = 4097;
LABEL_30:
          SecurityContext = WfpReportAppErrorAsNtStatus(v24, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v27);
          v16 = SecurityContext;
          goto LABEL_56;
        }
        if ( v11 )
          v30 = (*(_DWORD *)(v11 + 168) >> 6) & 1;
        else
          v30 = 0;
        if ( !v30 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
          while ( *(_DWORD *)(v11 + 8) )
            ;
          *(_DWORD *)(v11 + 172) = v36[13];
          *(_WORD *)(v11 + 176) = v36[14];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 )
      {
        v31 = v11 + 168;
        LODWORD(SecurityContext) = *(_BYTE *)(v31 + 3) & 1;
      }
      else
      {
        LODWORD(SecurityContext) = 0;
        v31 = 168LL;
      }
      if ( !(_DWORD)SecurityContext )
      {
        _InterlockedOr((volatile signed __int32 *)v31, 0x1000000u);
        if ( v12 )
        {
          LODWORD(SecurityContext) = *(_DWORD *)v12;
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            LODWORD(SecurityContext) = SecurityContext | 0x8000;
            *(_DWORD *)v12 = SecurityContext;
          }
        }
      }
    }
    v16 = 0LL;
    *v13 = 4098;
    goto LABEL_56;
  }
  *v13 = 4098;
  v16 = 0LL;
LABEL_57:
  if ( *v13 == 4097 && v16 )
  {
    _InterlockedIncrement(&dword_1C01E5CB4);
    if ( v12 )
    {
      if ( (*(_DWORD *)v12 & 2) != 0 )
        v32 = *(_QWORD *)(v12 + 88);
      else
        v32 = *(_QWORD *)(v12 + 8);
      if ( v32 )
        v8 = *(_DWORD *)(v32 + 216);
    }
    v33 = WfpErrorToNtStatus(v16);
    IPSecFireDiagEvent(v36, 0LL, *(_QWORD *)a5, 1u, v8, v33, v9);
    LOBYTE(SecurityContext) = v39;
    *(_BYTE *)(v39 + 392) = 1;
  }
  return SecurityContext;
}
