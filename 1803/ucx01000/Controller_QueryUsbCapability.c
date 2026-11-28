/*
 * XREFs of Controller_QueryUsbCapability @ 0x1C0010A00
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDF0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C00021F4 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0002758 (WPP_RECORDER_SF_dq_ea_1C0002758.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002BA8 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x1C000E0DC (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v8; // rdi
  unsigned __int16 v9; // r9
  unsigned int v10; // ebx
  unsigned __int8 v11; // dl
  __int64 v12; // r15
  unsigned __int16 v13; // r9
  int v14; // eax
  __int64 v15; // rbx
  const void *v16; // r12
  unsigned __int16 v17; // r9
  unsigned int v18; // r8d
  __int64 (__fastcall *v19)(_QWORD, const void *, _QWORD, unsigned __int16 *, __int64); // rax
  int v20; // eax
  unsigned int v21; // ecx
  unsigned __int16 v22; // dx
  unsigned int v23; // eax
  int v25; // [rsp+20h] [rbp-A8h]
  __int64 v26; // [rsp+28h] [rbp-A0h]
  __int64 v27; // [rsp+30h] [rbp-98h]

  v4 = a4;
  LOWORD(v5) = *(_WORD *)a2;
  v8 = a1;
  if ( *(_WORD *)(a2 + 2) != 40 )
  {
    v9 = 63;
LABEL_3:
    v10 = -1073741811;
    v27 = a2;
    v5 = (unsigned __int16)v5;
    v11 = 2;
LABEL_4:
    LODWORD(v26) = v5;
    WPP_RECORDER_SF_dq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v11,
      1u,
      v9,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v26,
      v27);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v10);
  }
  if ( (_WORD)v5 != 1 )
  {
    v9 = 64;
    goto LABEL_3;
  }
  v12 = *(_QWORD *)(a2 + 8);
  if ( !v12 )
  {
    v10 = -1073741811;
    v13 = 65;
LABEL_9:
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v13,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a2);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v10);
  }
  v14 = *(_DWORD *)(a2 + 32);
  v15 = a2 + 36;
  *(_DWORD *)(a2 + 36) = 0;
  if ( v14 )
  {
    if ( !a3 )
    {
      v10 = -1073741811;
      v13 = 66;
      goto LABEL_9;
    }
  }
  else if ( a3 )
  {
    v10 = -1073741811;
    v13 = 67;
    goto LABEL_9;
  }
  v16 = (const void *)(a2 + 16);
  if ( RtlCompareMemory((const void *)(a2 + 16), &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v10 = -1073741811;
      v13 = 68;
      goto LABEL_9;
    }
    if ( !*(_BYTE *)(v12 + 137) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 76)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v10 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      v17 = 69;
LABEL_22:
      v18 = 1;
LABEL_23:
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        v18,
        v17,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        v10);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               v4,
               v10);
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v10 = -1073741811;
      v13 = 70;
      goto LABEL_9;
    }
    if ( !*(_BYTE *)(v12 + 140) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 80)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v10 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      v17 = 71;
      goto LABEL_22;
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v10 = -1073741811;
      v13 = 72;
      goto LABEL_9;
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
  {
    if ( *(_DWORD *)(a2 + 32) != 4 )
    {
      v10 = -1073741811;
      v13 = 73;
      goto LABEL_9;
    }
    goto LABEL_56;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    if ( *(_DWORD *)(a2 + 32) != 2 )
    {
      v10 = -1073741811;
      v13 = 74;
      goto LABEL_9;
    }
    if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 88)) )
      goto LABEL_56;
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v10 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    v17 = 75;
LABEL_41:
    v18 = 9;
    goto LABEL_23;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
  {
    if ( *(_DWORD *)(a2 + 32) != 4 )
    {
      v10 = -1073741811;
      v13 = 76;
      goto LABEL_9;
    }
    if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 84)) )
      goto LABEL_56;
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v10 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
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
        *(unsigned __int8 *)(a2 + 29),
        *(unsigned __int8 *)(a2 + 28),
        *(unsigned __int8 *)(a2 + 27),
        v25);
      v8 = a1;
      v15 = a2 + 36;
      v4 = a4;
    }
    goto LABEL_56;
  }
  if ( a3 )
  {
    v10 = -1073741811;
    v13 = 78;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a2 + 32) )
  {
    v10 = -1073741811;
    v13 = 79;
    goto LABEL_9;
  }
  if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 100)) )
  {
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v10 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    v17 = 80;
    goto LABEL_41;
  }
LABEL_56:
  v19 = *(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned __int16 *, __int64))(v8 + 56);
  if ( !v19 )
  {
    v10 = -1073741637;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x52u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v10);
  }
  v20 = v19(*(_QWORD *)(v8 + 40), v16, *(unsigned int *)(a2 + 32), a3, v15);
  v10 = v20;
  if ( v20 < 0 )
  {
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x53u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a2,
      v8,
      v20);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v10);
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
        if ( v23 >= v22 )
          LOWORD(v23) = *a3;
        v22 = v23;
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
    v5 = v22;
    *(_DWORD *)(v12 + 104) = v22;
    *(_BYTE *)(v12 + 136) = 1;
    v9 = 84;
    v27 = a2;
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
           v10);
}
