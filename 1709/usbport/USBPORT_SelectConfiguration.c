/*
 * XREFs of USBPORT_SelectConfiguration @ 0x1C001B9E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C001C39C (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001CF34 (USBPORT_InitializeConfigurationHandle.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F284 (USBPORT_InternalCloseConfiguration.c)
 */

__int64 __fastcall USBPORT_SelectConfiguration(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  int *v8; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  char *v14; // rbx
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // r9
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  __int64 v23; // rdx
  unsigned __int8 v24; // r8
  __int64 v25; // rcx
  unsigned int v26; // esi
  _WORD *v27; // rcx
  unsigned __int64 v28; // rdx
  int v29; // ebx
  __int16 v30; // ax
  unsigned __int16 *v31; // rbx
  int v32; // r12d
  int v33; // eax
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v36; // rcx
  _QWORD *v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 *v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v45; // [rsp+60h] [rbp-A0h] BYREF
  LPCGUID ActivityId; // [rsp+68h] [rbp-98h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 *v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h]
  unsigned __int16 **v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+C8h] [rbp-38h]
  int v58; // [rsp+CCh] [rbp-34h]
  __int16 *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  char *v61; // [rsp+E0h] [rbp-20h]
  int v62; // [rsp+E8h] [rbp-18h]
  int v63; // [rsp+ECh] [rbp-14h]
  __int64 v64; // [rsp+158h] [rbp+58h] BYREF

  v64 = a2;
  v8 = *(int **)(a1 + 64);
  v41 = a3;
  ActivityId = a7;
  v10 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v13 = 0;
  v14 = (char *)*((_QWORD *)v41 + 3);
  if ( v14 )
    v13 = *((_WORD *)v14 + 1);
  v42 = v13;
  v15 = *v41;
  v16 = v13;
  if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
    v48 = a4 + 480;
    v50 = &v64;
    v52 = &v41;
    v59 = (__int16 *)&v42;
    v57 = v15;
    *(_QWORD *)&UserData.Size = 20LL;
    v49 = 48LL;
    v51 = 8LL;
    v53 = 8LL;
    v54 = v41;
    v55 = 2LL;
    v56 = v41;
    v58 = 0;
    v60 = 2LL;
    v61 = v14;
    v62 = v16;
    v63 = 0;
    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION, ActivityId, 8u, &UserData);
  }
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v14 )
  {
    v43 = 2304LL;
    USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&v43, 0LL, 0, 0LL, 0LL);
    LODWORD(v18) = 0;
LABEL_11:
    v19 = v41;
    goto LABEL_45;
  }
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v21 = 1179534198;
    *(_QWORD *)(v21 + 8) = v14;
    *(_QWORD *)(v21 + 16) = *((unsigned __int16 *)v14 + 1);
    *(_QWORD *)(v21 + 24) = 0LL;
  }
  v22 = *((_WORD *)v14 + 1);
  if ( !v22 )
  {
    v19 = v41;
LABEL_44:
    LODWORD(v18) = -1073737984;
    goto LABEL_45;
  }
  v23 = *(_QWORD *)(a1 + 64);
  v24 = *v14;
  LOBYTE(v17) = v14[v22 - 1];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v25 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_QWORD *)(v25 + 16) = v24;
    *(_QWORD *)(v25 + 24) = (unsigned __int8)v17;
    *(_DWORD *)v25 = 1802454595;
    *(_QWORD *)(v25 + 8) = v14;
  }
  v26 = 0;
  v27 = v41 + 20;
  v28 = (unsigned __int64)v41 + *v41;
  if ( (unsigned __int64)(v41 + 21) < v28 )
  {
    v17 = (unsigned __int8)v14[4];
    while ( v26 < (unsigned int)v17 )
    {
      if ( *v27 < 0x18u || (v27 = (_WORD *)((char *)v27 + (unsigned __int16)*v27), (unsigned __int64)v27 > v28) )
      {
        v29 = -1073741823;
        *((_DWORD *)v41 + 1) = -1073737984;
        goto LABEL_49;
      }
      ++v26;
      if ( (unsigned __int64)(v27 + 1) >= v28 )
        break;
    }
  }
  if ( v26 != (unsigned __int8)v14[4] || !v26 )
  {
    v19 = v41;
    goto LABEL_44;
  }
  v10 = USBPORT_InitializeConfigurationHandle(v27, v28, v14, v17);
  if ( !v10 )
  {
    LODWORD(v18) = -1073737728;
    goto LABEL_11;
  }
  v30 = (unsigned __int8)v14[5];
  HIDWORD(v43) = 0;
  WORD1(v43) = v30;
  LOWORD(v43) = 2304;
  USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&v43, 0LL, 0, 0LL, &v44);
  v19 = v41;
  if ( (int)v44 >= 0 )
  {
    v31 = v41 + 20;
    v32 = 0;
    while ( 1 )
    {
      LODWORD(v44) = USBPORT_InitializeInterfaceInformation(v19, v31, v10);
      v19 = 0LL;
      v45 = 0LL;
      LODWORD(v18) = v44;
      if ( !(_DWORD)v44 )
      {
        v33 = USBPORT_InternalOpenInterface(v41, a4, a1, v10, v31, &v45);
        v34 = *(_QWORD *)(a1 + 64);
        LODWORD(v18) = v33;
        LODWORD(v44) = v33;
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = _InterlockedDecrement((volatile signed __int32 *)(v34 + 24));
          v18 = (int)v44;
          v36 = *(_QWORD *)(v34 + 40) + 32LL * ((unsigned int)v35 & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v36 = 1195787119;
          *(_QWORD *)(v36 + 8) = v18;
          *(_QWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) = a4;
        }
        v19 = v45;
      }
      v31 = (unsigned __int16 *)((char *)v31 + *v31);
      if ( v19 )
      {
        ++v19;
        v37 = *(_QWORD **)(v10 + 24);
        if ( *v37 != v10 + 16 )
          __fastfail(3u);
        *v19 = v10 + 16;
        v19[1] = v37;
        *v37 = v19;
        *(_QWORD *)(v10 + 24) = v19;
      }
      if ( (int)v18 < 0 )
        goto LABEL_11;
      if ( ++v32 >= v26 )
      {
        v19 = v41;
        LODWORD(v18) = 0;
        goto LABEL_45;
      }
    }
  }
  LODWORD(v18) = -1073733632;
LABEL_45:
  v29 = USBPORT_SetUSBDError((__int64)v19, v18);
  if ( v29 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v41 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_49:
  v38 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v38 + 40) )
  {
    v39 = *(_QWORD *)(v38 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
    *(_DWORD *)v39 = 1986284373;
    *(_QWORD *)(v39 + 8) = a4;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_QWORD *)(v39 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v38 + 1576), 16, 1, 0);
  return (unsigned int)v29;
}
