/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0002E24
 * Callers:
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 * Callees:
 *     WfpAlepSetPeerTarget @ 0x1C0002874 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C0006CA4 (WfpAlepSetSecurity.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C0127F48 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C0127F74 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0128FFC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0129264 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C012C0A8 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C012C314 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C012C750 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C012C878 (WfpAlepQuerySecurity.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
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
  int v14; // eax
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 Security; // rax
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 v20; // rax
  KSPIN_LOCK v21; // rdx
  size_t v22; // r8
  unsigned __int64 v23; // rax
  void *v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v26; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Src[64]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v30[40]; // [rsp+F0h] [rbp-10h] BYREF

  v24 = a5;
  LODWORD(v10) = 0;
  v25 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v30, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 < 8 )
      {
        if ( a3 || a4 )
          goto LABEL_21;
      }
      else if ( a3 )
      {
LABEL_9:
        v14 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v14 = WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3);
LABEL_5:
        LODWORD(v10) = v14;
        return (unsigned int)v10;
      }
      goto LABEL_21;
    case -1744830261:
      v13 = 16LL;
      if ( a4 >= 0x10 )
      {
        v23 = 28LL;
        if ( *a3 != 23 )
          v23 = 16LL;
        if ( a4 >= v23 )
        {
          v14 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_21;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 24) == 6 )
      {
        v13 = 16LL;
        if ( (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
        {
          *(_DWORD *)(SpinLock + 688) = *(_DWORD *)a3;
          return (unsigned int)v10;
        }
      }
      goto LABEL_43;
    case -1744830244:
      v13 = *(_QWORD *)(SpinLock + 432);
      if ( v13 )
      {
        v10 = AleCalculateRedirectRecordsBufferSize(v13, &v26);
        if ( v10 )
          return (unsigned int)v10;
        v13 = v26;
        if ( v25 >= v26 )
        {
          v14 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 432), v24, v25, a7);
          goto LABEL_5;
        }
        *a7 = v26;
        goto LABEL_23;
      }
LABEL_53:
      v16 = 3221226021LL;
      goto LABEL_24;
    case -1744830243:
      v21 = *(_QWORD *)(SpinLock + 432);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 336);
        if ( v25 >= v22 )
        {
          memmove(v24, *(const void **)(v21 + 328), v22);
          *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 432) + 336LL);
          return (unsigned int)v10;
        }
        *a7 = v22;
LABEL_23:
        v16 = 3221225507LL;
        goto LABEL_24;
      }
      goto LABEL_53;
    case -1744830242:
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v28);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        if ( *(_QWORD *)(SpinLock + 432) )
        {
          LODWORD(v10) = -1073741811;
        }
        else
        {
          v20 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v24);
          LODWORD(v10) = v20;
          if ( !v20 )
          {
            *(_QWORD *)(SpinLock + 432) = v24;
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x10000u);
          }
        }
        p_LockHandle = &v28;
        goto LABEL_41;
      }
      goto LABEL_38;
    case -1744830233:
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) >= 0 )
      {
        if ( a4 - 1 <= 0xFFFF )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
          while ( *(_DWORD *)(SpinLock + 8) )
            ;
          if ( *(_QWORD *)(SpinLock + 712) )
          {
            v16 = 3221225659LL;
            goto LABEL_24;
          }
          *(_QWORD *)(SpinLock + 720) = a4;
          LODWORD(v10) = WfpAleCreateSecondaryAppMetaData(a3, a4);
          p_LockHandle = &LockHandle;
LABEL_41:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v10;
        }
LABEL_43:
        v16 = -1073741811LL;
        goto LABEL_24;
      }
LABEL_38:
      v16 = 3221225506LL;
      goto LABEL_24;
  }
  if ( a4 < 0x90 )
  {
    if ( *(_DWORD *)(SpinLock + 24) != 6 )
      goto LABEL_21;
    v13 = 16LL;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x10) != 0 )
      goto LABEL_21;
    goto LABEL_28;
  }
  v17 = 152;
  if ( a4 < 0x98 )
    v17 = a4;
  memmove(v30, a3, v17);
  if ( v30[0] != 2 )
LABEL_28:
    v12 = 24LL;
  if ( v25 < v12 )
  {
    *a7 = v12;
LABEL_21:
    v16 = 2147483653LL;
LABEL_24:
    v14 = WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
    goto LABEL_5;
  }
  Security = WfpAlepQuerySecurity((PKSPIN_LOCK)SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v24, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
