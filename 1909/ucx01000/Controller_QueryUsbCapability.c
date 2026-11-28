/*
 * XREFs of Controller_QueryUsbCapability @ 0x1C0012CE0
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C00023D8 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000296C (WPP_RECORDER_SF_dq_ea_1C000296C.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002DCC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x1C000FEFC (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 *v4; // rdi
  __int64 v6; // rsi
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  __int64 v11; // r13
  unsigned __int16 v12; // r9
  int v13; // eax
  unsigned __int16 *v14; // rbx
  const void *v15; // r12
  unsigned __int16 v16; // r9
  unsigned int v17; // r8d
  __int64 (__fastcall *v18)(_QWORD, const void *, _QWORD, unsigned __int16 *, unsigned __int16 *); // rax
  int v19; // eax
  unsigned int v20; // eax
  unsigned __int16 v21; // dx
  unsigned int v22; // r8d
  int v24; // [rsp+20h] [rbp-A8h]
  __int64 v25; // [rsp+28h] [rbp-A0h]

  v4 = a3;
  v6 = a1;
  if ( a2[1] == 40 )
  {
    LOWORD(v8) = *a2;
    if ( *a2 != 1 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v8 = (unsigned __int16)v8;
      v9 = 64;
      goto LABEL_4;
    }
    v11 = *((_QWORD *)a2 + 1);
    if ( !v11 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v12 = 65;
LABEL_12:
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        v12,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        a2);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a4,
               v7);
    }
    v13 = *((_DWORD *)a2 + 8);
    v14 = a2 + 18;
    *((_DWORD *)a2 + 9) = 0;
    if ( v13 )
    {
      if ( !a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 66;
        goto LABEL_12;
      }
    }
    else if ( a3 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v12 = 67;
      goto LABEL_12;
    }
    v15 = a2 + 8;
    if ( RtlCompareMemory(a2 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
    {
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 68;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v11 + 137) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v11 + 76)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v16 = 69;
        goto LABEL_29;
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
    {
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 70;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v11 + 140) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v11 + 80)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v16 = 71;
LABEL_29:
        v17 = 1;
LABEL_30:
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v17,
          v16,
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
          v7);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
    {
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 72;
        goto LABEL_12;
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)a2 + 8) != 4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 73;
        goto LABEL_12;
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)a2 + 8) != 2 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 74;
        goto LABEL_12;
      }
      if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v11 + 88)) )
        goto LABEL_75;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v16 = 75;
    }
    else if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)a2 + 8) != 4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 76;
        goto LABEL_12;
      }
      if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v11 + 84)) )
        goto LABEL_75;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v16 = 77;
    }
    else
    {
      if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) != 16 )
      {
        if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0x10uLL) != 16
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          HIDWORD(v25) = HIDWORD(a2);
          WPP_RECORDER_SF_qDDDDDDDDDDD(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            *((unsigned __int8 *)a2 + 29),
            *((unsigned __int8 *)a2 + 28),
            *((unsigned __int8 *)a2 + 27),
            v24);
          v4 = a3;
          v14 = a2 + 18;
          v6 = a1;
        }
        goto LABEL_75;
      }
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 78;
        goto LABEL_12;
      }
      if ( *((_DWORD *)a2 + 8) )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v12 = 79;
        goto LABEL_12;
      }
      if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v11 + 100)) )
      {
LABEL_75:
        v18 = *(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned __int16 *, unsigned __int16 *))(v6 + 56);
        if ( v18 )
        {
          v19 = v18(*(_QWORD *)(v6 + 40), v15, *((unsigned int *)a2 + 8), v4, v14);
          v7 = v19;
          if ( v19 >= 0 )
          {
            if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
            {
              v20 = *(_DWORD *)(v11 + 92);
              v21 = *v4;
              if ( v20 )
              {
                v22 = *(_DWORD *)(v11 + 104);
                if ( v22 )
                {
                  if ( v22 < v21 )
                    v21 = *(_DWORD *)(v11 + 104);
                }
                else if ( v20 == -1 )
                {
                  g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
                  v21 = (HIWORD(g_RandomNumberSeed) & 0x7FFFuLL) % v21 + 1;
                }
                else if ( v20 < v21 )
                {
                  v21 = *(_DWORD *)(v11 + 92);
                }
                *v4 = v21;
              }
              v8 = v21;
              *(_DWORD *)(v11 + 104) = v21;
              *(_BYTE *)(v11 + 136) = 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v9 = 84;
                v10 = 4;
                goto LABEL_5;
              }
            }
            else if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v11 + 137) = 1;
            }
            else if ( RtlCompareMemory(v15, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v11 + 140) = 1;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qqd(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              1u,
              0x53u,
              (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
              a2,
              v6,
              v19);
          }
        }
        else
        {
          v7 = -1073741637;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              4u,
              1u,
              0x52u,
              (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      }
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v16 = 80;
    }
    v17 = 9;
    goto LABEL_30;
  }
  v7 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *a2;
    v9 = 63;
LABEL_4:
    v10 = 2;
LABEL_5:
    LODWORD(v25) = v8;
    WPP_RECORDER_SF_dq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v10,
      1u,
      v9,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v25,
      a2);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           v7);
}
