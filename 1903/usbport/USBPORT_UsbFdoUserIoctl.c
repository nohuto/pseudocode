/*
 * XREFs of USBPORT_UsbFdoUserIoctl @ 0x1C00402E8
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003F624 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0009340 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009EF0 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C003AF04 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C003B444 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_CheckLength @ 0x1C003F600 (USBPORT_CheckLength.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003F800 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C00407F0 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C0040A54 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C0040BF8 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserGetControllerKey @ 0x1C0040CD0 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetDriverVersion @ 0x1C0040DE8 (USBPORT_UserGetDriverVersion.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040E80 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPassThru @ 0x1C004101C (USBPORT_UserPassThru.c)
 *     USBPORT_UserPowerInformation @ 0x1C0041110 (USBPORT_UserPowerInformation.c)
 *     USBPORT_UserRawResetPort @ 0x1C00411E0 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C004160C (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x1C00416D0 (USBPORT_UserSendOnePacket.c)
 */

__int64 __fastcall USBPORT_UsbFdoUserIoctl(__int64 a1, __int64 a2, _DWORD *a3)
{
  int *v3; // r15
  __int64 v5; // rbx
  _QWORD *v7; // r12
  __int64 v8; // r14
  void *v9; // r13
  size_t v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebp
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rbx
  size_t v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // ebp
  _DWORD *v19; // r14
  __int64 v20; // rax
  unsigned int v21; // edx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  __int64 v37; // rdx
  int v38; // r8d
  int *v40; // [rsp+20h] [rbp-58h]
  int *v41; // [rsp+28h] [rbp-50h]
  char v42; // [rsp+80h] [rbp+8h]
  unsigned int Size; // [rsp+88h] [rbp+10h]
  unsigned int *v45; // [rsp+98h] [rbp+20h]

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v8 = *(unsigned int *)(v5 + 8);
  v9 = *(void **)(a2 + 24);
  v10 = *(unsigned int *)(v5 + 16);
  v11 = *(_DWORD *)(v5 + 16);
  if ( (unsigned int)v10 <= (unsigned int)v8 )
    v11 = *(_DWORD *)(v5 + 8);
  Size = v11;
  if ( v11 )
  {
    v12 = v11;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, v11, 0x70627375u);
    v14 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_9;
    memset(PoolWithTag, 0, v12);
  }
  else
  {
    v14 = 0LL;
  }
  v45 = v14;
  if ( v14 )
  {
    v42 = 1;
    v15 = v10;
    memmove(v14, v9, v10);
    goto LABEL_10;
  }
LABEL_9:
  v14 = (unsigned int *)v9;
  v42 = 0;
  v45 = (unsigned int *)v9;
  v15 = v10;
LABEL_10:
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v14 = v45;
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1129269621;
    *(_QWORD *)(v17 + 8) = v9;
    *(_QWORD *)(v17 + 16) = v15;
    *(_QWORD *)(v17 + 24) = v8;
  }
  if ( (_DWORD)v10 != (_DWORD)v8 )
  {
    v18 = -1073741811;
    goto LABEL_71;
  }
  if ( (unsigned int)v10 < 0x10 )
  {
    v18 = -1073741789;
    goto LABEL_71;
  }
  v18 = 0;
  v41 = (int *)(v14 + 3);
  v19 = v14 + 1;
  v14[1] = 0;
  v14[3] = 16;
  *a3 = 16;
  v40 = (int *)(v14 + 2);
  if ( v14[2] != (_DWORD)v10 )
  {
    *v19 = 4;
    goto LABEL_71;
  }
  v20 = USBPORT_RefRootHubPdo(a1, 2u);
  v21 = *v14;
  v7 = (_QWORD *)v20;
  if ( *v14 > 8 || (v22 = 436, !_bittest(&v22, v21)) )
  {
    if ( (v3[333] & 2) != 0 )
    {
      *v19 = 3;
      v18 = -1073741823;
      goto LABEL_71;
    }
  }
  v23 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v14 = v45;
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1382183797;
    v25 = *v45;
    *(_QWORD *)(v24 + 24) = 0LL;
    *(_QWORD *)(v24 + 8) = v25;
    *(_QWORD *)(v24 + 16) = v45;
    v21 = *v45;
  }
  if ( v21 > 8 )
  {
    v32 = v21 - 10;
    if ( !v32 )
    {
      if ( USBPORT_CheckLength(v14, 4) )
        USBPORT_UserRefreshHctRegKeys(a1, v37, v14, v14 + 4);
      goto LABEL_68;
    }
    v33 = v32 - 268435447;
    if ( !v33 )
    {
      if ( USBPORT_CheckLength(v14, 32) )
        USBPORT_UserSendOnePacket(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v34 = v33 - 0x10000000;
    if ( !v34 )
    {
      if ( USBPORT_CheckLength(v14, 4) )
        USBPORT_UserRawResetPort(a1, v7, v14, v14 + 4);
      goto LABEL_68;
    }
    v35 = v34 - 4;
    if ( !v35 )
    {
      if ( USBPORT_CheckLength(v14, 6) )
        USBPORT_UserSetRootPortFeature(a1, (__int64)v14, (unsigned __int16 *)v14 + 8);
      goto LABEL_68;
    }
    v36 = v35 - 1;
    if ( !v36 )
    {
      if ( USBPORT_CheckLength(v14, 6) )
        USBPORT_UserClearRootPortFeature(a1, (__int64)v14, (unsigned __int16 *)v14 + 8);
      goto LABEL_68;
    }
    if ( v36 == 1 )
    {
      if ( USBPORT_CheckLength(v14, 4) )
        USBPORT_GetRootPortStatus(a1, (__int64)v14, (unsigned __int16 *)v14 + 8);
      goto LABEL_68;
    }
  }
  else
  {
    if ( v21 == 8 )
    {
      if ( USBPORT_CheckLength(v14, 16) )
        USBPORT_UserGetDriverVersion(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v26 = v21 - 1;
    if ( !v26 )
    {
      if ( USBPORT_CheckLength(v14, 24) )
        USBPORT_UserGetControllerInfo_0(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      if ( USBPORT_CheckLength(v14, 6) )
        USBPORT_UserGetControllerKey(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( USBPORT_CheckLength(v14, 24) )
        USBPORT_UserPassThru(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      if ( USBPORT_CheckLength(v14, 34) )
        USBPORT_UserPowerInformation(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      if ( USBPORT_CheckLength(v14, 44) )
        USBPORT_UserGetBandwidthInformation(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      if ( USBPORT_CheckLength(v14, 56) )
        USBPORT_UserGetBusStatistics0(a1, v14, v14 + 4);
      goto LABEL_68;
    }
    if ( v31 == 1 )
    {
      if ( USBPORT_CheckLength(v14, 6) )
        USBPORT_UserGetRootHubName(a1, v14, v14 + 4);
      goto LABEL_68;
    }
  }
  *v19 = 2;
LABEL_68:
  v38 = *v40;
  if ( *v40 > (unsigned int)*v41 )
    v38 = *v41;
  *a3 = v38;
LABEL_71:
  if ( v42 )
  {
    memmove(v9, v14, Size);
    ExFreePoolWithTag(v14, 0x70627375u);
  }
  if ( v7 )
    USBPORT_DerefRootHubPdo(a1, v7, 2);
  return v18;
}
