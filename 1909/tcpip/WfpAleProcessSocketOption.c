/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C00A55E8
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     InetInspectSocketOption @ 0x1C01333E8 (InetInspectSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSetSecurity @ 0x1C00A56F4 (WfpAlepSetSecurity.c)
 *     WfpAlepSetPeerTarget @ 0x1C00A6048 (WfpAlepSetPeerTarget.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C015C658 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C015C68C (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015D9C0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C015DC40 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0160D6C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0161104 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C0161588 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C01616D8 (WfpAlepQuerySecurity.c)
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
  __int64 v13; // rcx
  int v14; // eax
  int v16; // r8d
  unsigned int v17; // eax
  __int64 Security; // rax
  __int64 v19; // rcx
  int SecondaryAppMetaData; // eax
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 v22; // rax
  KSPIN_LOCK v23; // rdx
  size_t v24; // r8
  unsigned __int64 v25; // rax
  void *v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-98h]
  unsigned __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Src[64]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v32[40]; // [rsp+F0h] [rbp-10h] BYREF

  v26 = a5;
  LODWORD(v10) = 0;
  v27 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v32, 0, 0x98uLL);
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
        v14 = WfpAlepSetSecurity(SpinLock, a3, a4);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v14 = WfpAlepSetPeerTarget((int)SpinLock);
LABEL_5:
        LODWORD(v10) = v14;
        return (unsigned int)v10;
      }
      goto LABEL_21;
    case -1744830261:
      v13 = 16LL;
      if ( a4 >= 0x10 )
      {
        v25 = 28LL;
        if ( *a3 != 23 )
          v25 = 16LL;
        if ( a4 >= v25 )
        {
          v14 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_21;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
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
      goto LABEL_44;
    case -1744830244:
      v13 = SpinLock[54];
      if ( v13 )
      {
        v10 = AleCalculateRedirectRecordsBufferSize(v13, &v28);
        if ( v10 )
          return (unsigned int)v10;
        v13 = v28;
        if ( v27 >= v28 )
        {
          v14 = AleRedirectRecordsSerializeToBuffer(SpinLock[54], v26, v27, a7);
          goto LABEL_5;
        }
        *a7 = v28;
        goto LABEL_23;
      }
LABEL_54:
      v16 = -1073741275;
      goto LABEL_24;
    case -1744830243:
      v23 = SpinLock[54];
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 352);
        if ( v27 >= v24 )
        {
          memmove(v26, *(const void **)(v23 + 344), v24);
          *a7 = *(_QWORD *)(SpinLock[54] + 352);
          return (unsigned int)v10;
        }
        *a7 = v24;
LABEL_23:
        v16 = -1073741789;
        goto LABEL_24;
      }
      goto LABEL_54;
    case -1744830242:
      memset(&v30, 0, sizeof(v30));
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock) )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &v30);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        if ( SpinLock[54] )
        {
          LODWORD(v10) = -1073741811;
        }
        else
        {
          v22 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v26);
          LODWORD(v10) = v22;
          if ( !v22 )
          {
            SpinLock[54] = (KSPIN_LOCK)v26;
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x10000u);
          }
        }
        p_LockHandle = &v30;
        goto LABEL_43;
      }
      goto LABEL_38;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) >= 0 )
      {
        if ( a4 - 1 <= 0xFFFF )
        {
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          if ( SpinLock[89] )
          {
            SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v19, (int)"WfpAleProcessSocketOption", -1073741637);
          }
          else
          {
            SpinLock[90] = a4;
            SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
          }
          LODWORD(v10) = SecondaryAppMetaData;
          p_LockHandle = &LockHandle;
LABEL_43:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v10;
        }
LABEL_44:
        v16 = -1073741811;
        goto LABEL_24;
      }
LABEL_38:
      v16 = -1073741790;
      goto LABEL_24;
  }
  if ( a4 < 0x90 )
  {
    if ( *((_DWORD *)SpinLock + 6) != 6 )
      goto LABEL_21;
    v13 = 16LL;
    if ( (SpinLock[4] & 0x10) != 0 )
      goto LABEL_21;
    goto LABEL_28;
  }
  v17 = 152;
  if ( a4 < 0x98 )
    v17 = a4;
  memmove(v32, a3, v17);
  if ( v32[0] != 2 )
LABEL_28:
    v12 = 24LL;
  if ( v27 < v12 )
  {
    *a7 = v12;
LABEL_21:
    v16 = -2147483643;
LABEL_24:
    v14 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleProcessSocketOption", v16);
    goto LABEL_5;
  }
  Security = WfpAlepQuerySecurity(SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v26, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
