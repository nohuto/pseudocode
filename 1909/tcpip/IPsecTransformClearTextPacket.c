/*
 * XREFs of IPsecTransformClearTextPacket @ 0x1C019AEC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x1C0181CA4 (IppTransformIPsecPacket.c)
 *     IpSecSetSecurityContext @ 0x1C019A3B0 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C019A868 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C024109C (IPSecTraceFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0248F5C (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0249140 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecTransformClearTextPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int16 a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        int a12,
        __int64 a13)
{
  __int64 v14; // rbx
  unsigned __int8 v15; // si
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rcx
  int inserted; // eax
  __int64 v28; // rax
  __int16 v30; // [rsp+58h] [rbp-B0h]
  __int16 v31; // [rsp+5Ch] [rbp-ACh] BYREF
  char v32; // [rsp+5Eh] [rbp-AAh]
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+78h] [rbp-90h]
  _SLIST_ENTRY ListEntry[33]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v38[21]; // [rsp+298h] [rbp+190h] BYREF

  v36 = a10;
  v31 = 0;
  v32 = 0;
  v30 = a4;
  v35 = a7;
  memset(v38, 0, 0x148uLL);
  v34 = 0LL;
  memset(ListEntry, 0, 0x208uLL);
  v14 = 0LL;
  v33 = 0LL;
  v15 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v38[0]) = _byteswap_ulong(*a6);
    DWORD2(v38[0]) = _byteswap_ulong(*a7);
    LODWORD(v38[0]) = 4;
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v38[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v38 + 4) = v16;
    *(_OWORD *)((char *)&v38[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v38[3]) = a12;
  *((_QWORD *)&v38[2] + 1) = v18;
  BYTE8(v38[3]) = v30 != 2 ? 0x29 : 0;
  *(_QWORD *)&v38[4] = a13;
  if ( *(_QWORD *)a9 )
    v38[10] = *a9;
  IPSecAcquireReadLockHashTable(&v31);
  LOBYTE(v19) = 1;
  v20 = IPSecLookupSaByIPAddresesAndFilter(v38, v19, &v34);
  v21 = v34;
  v22 = v20;
  if ( v34 )
    IPSecRefOffloadParams(3LL, v34);
  IPSecReleaseWriteLockHashTable(&v31);
  if ( v22 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a81fed9ced2237bf5bbc97dcc62e4e28_Traceguids);
    }
    IPSecTraceFilter(v38, 4LL);
  }
  else
  {
    LODWORD(ListEntry[0].Next) |= 6u;
    *((_QWORD *)&ListEntry[5].Next + 1) = v21;
    v22 = IpSecSetSecurityContext(a1, (__int64)ListEntry);
    if ( !v22 )
    {
      v24 = v36;
      if ( v30 != 2 )
        v15 = 41;
      v25 = IppTransformIPsecPacket(a1, v23, v36, v21, (__int64)a6, (__int64)v35, a8 != 2 ? 0x29 : 0, v15, &v33);
      if ( v25 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v26, (int)"WFP_ERROR_NONE", v25);
        v14 = v33;
      }
      else
      {
        v14 = v33;
        v28 = WfpNblInfoGet(v33);
        if ( v28 )
        {
          *(_QWORD *)(v28 + 32) = v14;
          IpSecSetSecurityContext(v14, 0LL);
          WfpNblInfoCleanup(v14, 0LL);
        }
        *(_DWORD *)(v14 + 140) = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, (_QWORD *)v14, v21, 0, 0LL, 0LL, v24);
      }
      LODWORD(v22) = inserted;
    }
  }
  if ( *((_QWORD *)&ListEntry[5].Next + 1) )
    IPSecDestroyOutboundSessionContextEx(ListEntry);
  if ( v14 )
  {
    NetioDereferenceNetBufferList(v14, 0LL);
  }
  else
  {
    IpSecSetSecurityContext(a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v22;
}
