/*
 * XREFs of USBPORT_UserSetRootPortFeature @ 0x1C00388D8
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D514 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1C0009368 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     MPf_Get32BitFrameNumber @ 0x1C001DC1C (MPf_Get32BitFrameNumber.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C002046C (USBPORT_Check_DCA_Enabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003EE68 (USBPORT_ValidateRootPortApi.c)
 */

char __fastcall USBPORT_UserSetRootPortFeature(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // r8
  unsigned int v8; // r12d
  __int64 v9; // rcx
  char result; // al
  KIRQL v11; // bl
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // edi
  KIRQL v15; // bl
  unsigned int v16; // ebx
  unsigned int v17; // eax
  KIRQL v18; // bl
  KIRQL v19; // bl
  unsigned int v20; // ebx
  unsigned int v21; // eax
  KIRQL v22; // bl
  unsigned int v23; // ebx
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 1181766227;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = *a3;
    *(_QWORD *)(v9 + 24) = a3[1];
  }
  result = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !result )
  {
    *(_DWORD *)(a2 + 4) = 5;
    return result;
  }
  result = USBPORT_Check_DCA_Enabled(a1);
  if ( !result )
  {
    *(_DWORD *)(a2 + 4) = 3;
    return result;
  }
  switch ( a3[1] )
  {
    case 1u:
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 352LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v22);
      v23 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v24 = MPf_Get32BitFrameNumber(v3);
        if ( v24 < v23 )
        {
          v23 = v24;
          v24 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v24 - v23 < 5 );
      goto LABEL_34;
    case 2u:
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 360LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v19);
      v20 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v21 = MPf_Get32BitFrameNumber(v3);
        if ( v21 < v20 )
        {
          v20 = v21;
          v21 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v21 - v20 < 5 );
      goto LABEL_34;
    case 4u:
      v14 = 0;
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 336LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v15);
      do
      {
        v16 = MPf_Get32BitFrameNumber(v3);
        do
        {
          v17 = MPf_Get32BitFrameNumber(v3);
          if ( v17 < v16 )
          {
            v16 = v17;
            v17 = MPf_Get32BitFrameNumber(v3);
          }
        }
        while ( v17 - v16 < 5 );
        USBPORT_GetRootHubPortStatus(v3, *a3, &v27);
        ++v14;
      }
      while ( (v27 & 0x100000) == 0 && v14 < 5 );
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v18);
      goto LABEL_35;
    case 8u:
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 344LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v11);
      v12 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v13 = MPf_Get32BitFrameNumber(v3);
        if ( v13 < v12 )
        {
          v12 = v13;
          v13 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v13 - v12 < 5 );
LABEL_34:
      USBPORT_GetRootHubPortStatus(v3, *a3, &v27);
LABEL_35:
      result = v27;
      a3[2] = v27;
      goto LABEL_36;
  }
  v8 = 1;
LABEL_36:
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    result = v8;
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1047548499;
    *(_QWORD *)(v26 + 8) = 0LL;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = v8;
  }
  *(_DWORD *)(a2 + 4) = v8;
  return result;
}
