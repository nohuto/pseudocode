/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0042C18
 * Callers:
 *     InetInspectSocketOption @ 0x1C0042B80 (InetInspectSocketOption.c)
 * Callees:
 *     WfpAlepSetPeerTarget @ 0x1C00430B4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C00459B8 (WfpAlepSetSecurity.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TraceLoggingProviderEnabled @ 0x1C013EF84 (TraceLoggingProviderEnabled.c)
 *     AleBfeEngineAccessCheck @ 0x1C015B1E8 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C015B21C (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015C3D0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C015C710 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C015F568 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C015F7B4 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C015FC24 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C015FDC8 (WfpAlepQuerySecurity.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        PKSPIN_LOCK SpinLock,
        int a2,
        _WORD *a3,
        SIZE_T a4,
        void *a5,
        unsigned __int64 a6,
        size_t *a7)
{
  __int64 v10; // rbx
  size_t v12; // r13
  KSPIN_LOCK v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // eax
  __int64 Security; // rax
  __int64 v18; // rcx
  int SecondaryAppMetaData; // eax
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  KSPIN_LOCK v21; // rdx
  size_t v22; // r8
  unsigned __int64 v23; // rax
  void *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v27; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Src[64]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v31[40]; // [rsp+F0h] [rbp-10h] BYREF

  v25 = a5;
  LODWORD(v10) = 0;
  v26 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v31, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
LABEL_72:
          v15 = WfpAlepSetSecurity(SpinLock, a3, a4);
          goto LABEL_73;
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_72;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v15 = WfpAlepSetPeerTarget((int)SpinLock);
        goto LABEL_73;
      }
      goto LABEL_12;
    case -1744830261:
      v13 = 16LL;
      if ( a4 >= 0x10 )
      {
        v23 = 28LL;
        if ( *a3 != 23 )
          v23 = 16LL;
        if ( a4 >= v23 )
        {
          v15 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_73;
        }
      }
      goto LABEL_12;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *((_DWORD *)SpinLock + 6) == 6 )
      {
        v13 = 16LL;
        if ( (SpinLock[4] & 0x10) == 0 )
        {
          *((_DWORD *)SpinLock + 172) = *(_DWORD *)a3;
          return (unsigned int)v10;
        }
      }
      goto LABEL_32;
    case -1744830244:
      v13 = SpinLock[54];
      if ( !v13 )
        goto LABEL_43;
      v10 = AleCalculateRedirectRecordsBufferSize(v13, &v27);
      if ( v10 )
        return (unsigned int)v10;
      v13 = v27;
      if ( v26 >= v27 )
      {
        v15 = AleRedirectRecordsSerializeToBuffer(SpinLock[54], v25, v26, a7);
        goto LABEL_73;
      }
      *a7 = v27;
      goto LABEL_46;
    case -1744830243:
      v21 = SpinLock[54];
      if ( !v21 )
      {
LABEL_43:
        v14 = 3221226021LL;
        goto LABEL_13;
      }
      v22 = *(_QWORD *)(v21 + 352);
      if ( v26 >= v22 )
      {
        memmove(v25, *(const void **)(v21 + 344), v22);
        *a7 = *(_QWORD *)(SpinLock[54] + 352);
        return (unsigned int)v10;
      }
      *a7 = v22;
LABEL_46:
      v14 = 3221225507LL;
      goto LABEL_13;
    case -1744830242:
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
        goto LABEL_23;
      KeAcquireInStackQueuedSpinLock(SpinLock, &v29);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( SpinLock[54] )
      {
        LODWORD(v10) = -1073741811;
      }
      else
      {
        v10 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v25);
        if ( !v10 )
        {
          SpinLock[54] = (KSPIN_LOCK)v25;
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x10000u);
          if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&unk_1C01FF918, 4u, 4uLL) )
            WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
        }
      }
      p_LockHandle = &v29;
LABEL_31:
      KeReleaseInStackQueuedSpinLock(p_LockHandle);
      return (unsigned int)v10;
    case -1744830233:
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) < 0 )
      {
LABEL_23:
        v14 = 3221225506LL;
        goto LABEL_13;
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        if ( SpinLock[89] )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v18, "WfpAleProcessSocketOption", 3221225659LL);
        }
        else
        {
          SpinLock[90] = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
        }
        LODWORD(v10) = SecondaryAppMetaData;
        p_LockHandle = &LockHandle;
        goto LABEL_31;
      }
LABEL_32:
      v14 = -1073741811LL;
      goto LABEL_13;
  }
  if ( a4 >= 0x90 )
  {
    v16 = 152;
    if ( a4 < 0x98 )
      v16 = a4;
    memmove(v31, a3, v16);
    if ( v31[0] == 2 )
      goto LABEL_18;
  }
  else
  {
    if ( *((_DWORD *)SpinLock + 6) != 6 )
      goto LABEL_12;
    v13 = 16LL;
    if ( (SpinLock[4] & 0x10) != 0 )
      goto LABEL_12;
  }
  v12 = 24LL;
LABEL_18:
  if ( v26 < v12 )
  {
    *a7 = v12;
LABEL_12:
    v14 = 2147483653LL;
LABEL_13:
    v15 = WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v14);
LABEL_73:
    LODWORD(v10) = v15;
    return (unsigned int)v10;
  }
  Security = WfpAlepQuerySecurity(SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v25, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
