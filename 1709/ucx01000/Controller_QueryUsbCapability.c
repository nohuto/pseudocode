/*
 * XREFs of Controller_QueryUsbCapability @ 0x1C00109E0
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C0002204 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0002768 (WPP_RECORDER_SF_dq_ea_1C0002768.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002BB8 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x1C000E0EC (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int16 v10; // r9
  unsigned __int8 v11; // dl
  __int64 v12; // r15
  unsigned __int16 v13; // r9
  int v14; // eax
  unsigned __int16 *v15; // rbx
  const void *v16; // r12
  unsigned __int16 v17; // r9
  unsigned int v18; // r8d
  __int64 (__fastcall *v19)(_QWORD, const void *, _QWORD, unsigned __int16 *, unsigned __int16 *); // rax
  int v20; // eax
  unsigned int v21; // ecx
  unsigned __int16 v22; // dx
  unsigned int v23; // r8d
  int v25; // [rsp+20h] [rbp-A8h]
  __int64 v26; // [rsp+28h] [rbp-A0h]

  v4 = a4;
  v7 = a1;
  if ( a2[1] != 40 )
  {
    v8 = -1073741811;
    v9 = *a2;
    v10 = 63;
LABEL_3:
    v11 = 2;
LABEL_4:
    LODWORD(v26) = v9;
    WPP_RECORDER_SF_dq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v11,
      1u,
      v10,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      v26,
      a2);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  LOWORD(v9) = *a2;
  if ( *a2 != 1 )
  {
    v8 = -1073741811;
    v9 = (unsigned __int16)v9;
    v10 = 64;
    goto LABEL_3;
  }
  v12 = *((_QWORD *)a2 + 1);
  if ( !v12 )
  {
    v8 = -1073741811;
    v13 = 65;
LABEL_9:
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v13,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      a2);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  v14 = *((_DWORD *)a2 + 8);
  v15 = a2 + 18;
  *((_DWORD *)a2 + 9) = 0;
  if ( v14 )
  {
    if ( !a3 )
    {
      v8 = -1073741811;
      v13 = 66;
      goto LABEL_9;
    }
  }
  else if ( a3 )
  {
    v8 = -1073741811;
    v13 = 67;
    goto LABEL_9;
  }
  v16 = a2 + 8;
  if ( RtlCompareMemory(a2 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v8 = -1073741811;
      v13 = 68;
      goto LABEL_9;
    }
    if ( !*(_BYTE *)(v12 + 137) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 76)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      v17 = 69;
LABEL_22:
      v18 = 1;
LABEL_23:
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        v18,
        v17,
        (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
        v8);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               v4,
               v8);
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v8 = -1073741811;
      v13 = 70;
      goto LABEL_9;
    }
    if ( !*(_BYTE *)(v12 + 140) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 80)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      v17 = 71;
      goto LABEL_22;
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v8 = -1073741811;
      v13 = 72;
      goto LABEL_9;
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
  {
    if ( *((_DWORD *)a2 + 8) != 4 )
    {
      v8 = -1073741811;
      v13 = 73;
      goto LABEL_9;
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    if ( *((_DWORD *)a2 + 8) != 2 )
    {
      v8 = -1073741811;
      v13 = 74;
      goto LABEL_9;
    }
    if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 88)) )
      goto LABEL_56;
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    v17 = 75;
LABEL_41:
    v18 = 9;
    goto LABEL_23;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
  {
    if ( *((_DWORD *)a2 + 8) != 4 )
    {
      v8 = -1073741811;
      v13 = 76;
      goto LABEL_9;
    }
    if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 84)) )
      goto LABEL_56;
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    v17 = 77;
    goto LABEL_41;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0x10uLL) != 16 )
    {
      HIDWORD(v26) = HIDWORD(a2);
      WPP_RECORDER_SF_qDDDDDDDDDDD(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        *((unsigned __int8 *)a2 + 29),
        *((unsigned __int8 *)a2 + 28),
        *((unsigned __int8 *)a2 + 27),
        v25);
      v7 = a1;
      v15 = a2 + 18;
      v4 = a4;
    }
    goto LABEL_56;
  }
  if ( a3 )
  {
    v8 = -1073741811;
    v13 = 78;
    goto LABEL_9;
  }
  if ( *((_DWORD *)a2 + 8) )
  {
    v8 = -1073741811;
    v13 = 79;
    goto LABEL_9;
  }
  if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 100)) )
  {
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    v17 = 80;
    goto LABEL_41;
  }
LABEL_56:
  v19 = *(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned __int16 *, unsigned __int16 *))(v7 + 56);
  if ( !v19 )
  {
    v8 = -1073741637;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x52u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  v20 = v19(*(_QWORD *)(v7 + 40), v16, *((unsigned int *)a2 + 8), a3, v15);
  v8 = v20;
  if ( v20 < 0 )
  {
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x53u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      a2,
      v7,
      v20);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    v21 = *(_DWORD *)(v12 + 92);
    v22 = *a3;
    if ( v21 )
    {
      v23 = *(_DWORD *)(v12 + 104);
      if ( v23 )
      {
        if ( v23 < v22 )
          v22 = *(_DWORD *)(v12 + 104);
      }
      else if ( v21 == -1 )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v22 = (HIWORD(g_RandomNumberSeed) & 0x7FFFuLL) % v22 + 1;
      }
      else if ( v21 < v22 )
      {
        v22 = *(_DWORD *)(v12 + 92);
      }
      *a3 = v22;
    }
    v9 = v22;
    *(_DWORD *)(v12 + 104) = v22;
    *(_BYTE *)(v12 + 136) = 1;
    v10 = 84;
    v11 = 4;
    goto LABEL_4;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    *(_BYTE *)(v12 + 137) = 1;
  }
  else if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
  {
    *(_BYTE *)(v12 + 140) = 1;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           v4,
           v8);
}
