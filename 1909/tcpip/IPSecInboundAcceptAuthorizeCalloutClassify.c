/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02429D0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C017630C (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019CD04 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019D2D8 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C019D9BC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecFireDiagEvent @ 0x1C019DDE4 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019E1DC (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecAuditEvent @ 0x1C019FF34 (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C0245B4C (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C0245C78 (IsAcceptPacketSecured.c)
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
  __int64 v27; // rdx
  int v28; // r8d
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rax
  int v34; // eax
  int v36; // [rsp+50h] [rbp-69h] BYREF
  __int128 v37; // [rsp+54h] [rbp-65h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  _DWORD v39[28]; // [rsp+88h] [rbp-31h] BYREF
  int v40; // [rsp+108h] [rbp+4Fh] BYREF
  __int64 v41; // [rsp+110h] [rbp+57h]
  __int64 v42; // [rsp+118h] [rbp+5Fh]

  v42 = a3;
  v41 = a2;
  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v9 = a3;
  v40 = 0;
  v11 = *v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v39, 0, 0x40uLL);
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
    IPsecCopyInFixedValuesTo5Tuple((__int16 *)a1, (__int64)v39);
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
          v9 = v42;
          goto LABEL_57;
        }
        IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v39, v11, v41, v12);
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
      *v13 = 4097;
      v27 = *(_QWORD *)(v11 + 144);
      *(_QWORD *)((char *)&v37 + 4) = 0LL;
      HIDWORD(v37) = 0;
      if ( !IpSecIsIcmpNeeded(a1, v27, v25, v11, (__int64)&v40) && v40 )
        v13[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        LODWORD(v37) = v39[1];
        v36 = 4;
      }
      else
      {
        v36 = 6;
        v37 = *(_OWORD *)&v39[1];
      }
      IPSecAuditEvent(&v36, 0, 0x1363u);
      v28 = -1070202873;
      goto LABEL_30;
    }
    if ( v19 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(v26 + 56) + 72LL);
      v29 = **(_QWORD **)(v24 + 8);
    }
    else
    {
      v29 = *(_QWORD *)(v26 + 48);
    }
    LOBYTE(v24) = (v25 & 4) == 0;
    LOBYTE(SecurityContext) = (v29 & 8) != 0;
    if ( ((unsigned __int8)v24 & (unsigned __int8)SecurityContext) != 0 )
    {
      if ( v11 )
        v30 = (*(_DWORD *)(v11 + 168) >> 25) & 1;
      else
        v30 = 0;
      if ( !v30 )
      {
        if ( (v29 & 0x10) == 0 )
        {
          v13[6] &= ~1u;
          v28 = -1070202877;
          *v13 = 4097;
LABEL_30:
          SecurityContext = WfpReportAppErrorAsNtStatus(v24, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v28);
          v16 = SecurityContext;
          goto LABEL_56;
        }
        if ( v11 )
          v31 = (*(_DWORD *)(v11 + 168) >> 6) & 1;
        else
          v31 = 0;
        if ( !v31 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
          while ( *(_DWORD *)(v11 + 8) )
            ;
          *(_DWORD *)(v11 + 172) = v39[13];
          *(_WORD *)(v11 + 176) = v39[14];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 )
      {
        v32 = v11 + 168;
        LODWORD(SecurityContext) = *(_BYTE *)(v32 + 3) & 1;
      }
      else
      {
        LODWORD(SecurityContext) = 0;
        v32 = 168LL;
      }
      if ( !(_DWORD)SecurityContext )
      {
        _InterlockedOr((volatile signed __int32 *)v32, 0x1000000u);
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
    _InterlockedIncrement(&dword_1C0206AB4);
    if ( v12 )
    {
      if ( (*(_DWORD *)v12 & 2) != 0 )
        v33 = *(_QWORD *)(v12 + 88);
      else
        v33 = *(_QWORD *)(v12 + 8);
      if ( v33 )
        v8 = *(_DWORD *)(v33 + 216);
    }
    v34 = WfpErrorToNtStatus(v16);
    IPSecFireDiagEvent(v39, 0LL, *(_QWORD *)a5, 1u, v8, v34, v9);
    LOBYTE(SecurityContext) = v41;
    *(_BYTE *)(v41 + 392) = 1;
  }
  return SecurityContext;
}
