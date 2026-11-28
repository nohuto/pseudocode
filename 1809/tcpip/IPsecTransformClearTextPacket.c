/*
 * XREFs of IPsecTransformClearTextPacket @ 0x1C0199DF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x1C01807B0 (IppTransformIPsecPacket.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0199798 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C023CF24 (IPSecTraceFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0244D00 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C0244ED8 (IPSecReleaseReadLockHashTable.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0245748 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02476AC (IPSecDestroyOutboundSessionContextEx.c)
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
  _BYTE v31[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v34; // [rsp+70h] [rbp-98h]
  __int64 v35; // [rsp+78h] [rbp-90h]
  _SLIST_ENTRY ListEntry[33]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v37[21]; // [rsp+298h] [rbp+190h] BYREF

  v34 = a7;
  v35 = a10;
  v30 = a4;
  memset(v37, 0, 0x148uLL);
  v33 = 0LL;
  memset(ListEntry, 0, 0x208uLL);
  v14 = 0LL;
  v32 = 0LL;
  v15 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v37[0]) = _byteswap_ulong(*a6);
    DWORD2(v37[0]) = _byteswap_ulong(*a7);
    LODWORD(v37[0]) = 4;
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v37[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v37 + 4) = v16;
    *(_OWORD *)((char *)&v37[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v37[3]) = a12;
  *((_QWORD *)&v37[2] + 1) = v18;
  BYTE8(v37[3]) = v30 != 2 ? 0x29 : 0;
  *(_QWORD *)&v37[4] = a13;
  if ( *(_QWORD *)a9 )
    v37[10] = *a9;
  IPSecAcquireReadLockHashTable(v31);
  LOBYTE(v19) = 1;
  v20 = IPSecLookupSaByIPAddresesAndFilter(v37, v19, &v33);
  v21 = v33;
  v22 = v20;
  if ( v33 )
    IPSecRefOffloadParams(3LL, v33);
  IPSecReleaseReadLockHashTable(v31);
  if ( v22 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a81fed9ced2237bf5bbc97dcc62e4e28_Traceguids);
    }
    IPSecTraceFilter(v37, 4LL);
  }
  else
  {
    LODWORD(ListEntry[0].Next) |= 6u;
    *((_QWORD *)&ListEntry[5].Next + 1) = v21;
    v22 = IpSecSetSecurityContext(a1, (__int64)ListEntry);
    if ( !v22 )
    {
      v24 = v35;
      if ( v30 != 2 )
        v15 = 41;
      v25 = IppTransformIPsecPacket(a1, v23, v35, v21, (__int64)a6, (__int64)v34, a8 != 2 ? 0x29 : 0, v15, &v32);
      if ( v25 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v26, (int)"WFP_ERROR_NONE", v25);
        v14 = v32;
      }
      else
      {
        v14 = v32;
        v28 = WfpNblInfoGet(v32);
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
