/*
 * XREFs of HidpStartDevice @ 0x1C0036D60
 * Callers:
 *     HidpFdoPnp @ 0x1C00331D0 (HidpFdoPnp.c)
 * Callees:
 *     HidpStartAllPingPongs @ 0x1C0009870 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EF40 (HidpFdoUpdatePdosInStableState.c)
 *     HidpWaitForSignal @ 0x1C000F044 (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F190 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001E2F0 (TraceLoggingStartDeviceFailed.c)
 *     HidpCallDriverSynchronous @ 0x1C00376F0 (HidpCallDriverSynchronous.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0037834 (HidpQueryDeviceCapabilities.c)
 *     LogParserError @ 0x1C0039794 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C0039D30 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpStartDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int DeviceCapabilities; // eax
  int v6; // edx
  int started; // ebx
  int v8; // r9d
  __int64 v9; // rax
  int v10; // eax
  int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // edx
  __int64 v32; // [rsp+28h] [rbp-30h]
  char v33; // [rsp+30h] [rbp-28h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      33,
      (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids);
  }
  v4 = a1 + 32;
  DeviceCapabilities = HidpQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (void *)(a1 + 328));
  started = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_14;
    v8 = 34;
    v33 = DeviceCapabilities;
    v32 = *(_QWORD *)v4;
    goto LABEL_7;
  }
  v9 = *(_QWORD *)(v2 + 184);
  *(_OWORD *)(v9 - 72) = *(_OWORD *)v9;
  *(_OWORD *)(v9 - 56) = *(_OWORD *)(v9 + 16);
  *(_OWORD *)(v9 - 40) = *(_OWORD *)(v9 + 32);
  *(_QWORD *)(v9 - 24) = *(_QWORD *)(v9 + 48);
  *(_BYTE *)(v9 - 69) = 0;
  v10 = HidpCallDriverSynchronous(*(_QWORD *)v4, v2);
  started = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = v10;
      v8 = 35;
      v32 = *(_QWORD *)v4;
LABEL_7:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v4 + 672),
        v6,
        2,
        v8,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        v32,
        v33);
    }
LABEL_14:
    if ( started >= 0 )
      goto LABEL_65;
    goto LABEL_15;
  }
  *(_DWORD *)(v4 + 1752) &= ~0x800u;
  KeClearEvent((PRKEVENT)(v4 + 1816));
  HIDSM_AddHidsmEvent(v4, 2007);
  HidpWaitForSignal((PVOID)(v4 + 1816), "Start Device", (_QWORD *)v4);
  started = *(_DWORD *)(v4 + 1840);
  *(_DWORD *)(v4 + 1840) = 0;
  if ( started >= 0 )
  {
    started = HidpStartAllPingPongs(v4, 0, v11);
    if ( started >= 0 )
    {
      HidpFdoUpdatePdosInStableState(v4, 0);
      goto LABEL_14;
    }
  }
LABEL_15:
  v12 = *(_DWORD *)(v4 + 192);
  if ( v12 > 0x10 )
  {
    if ( v12 > 0x1A )
    {
      v26 = v12 - 27;
      if ( !v26 )
      {
        v17 = 1073807376LL;
        goto LABEL_63;
      }
      v27 = v26 - 5;
      if ( !v27 )
      {
        v17 = 1073807377LL;
        goto LABEL_63;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v17 = 1073807378LL;
        goto LABEL_63;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v17 = 1073807379LL;
        goto LABEL_63;
      }
      if ( v29 == 30 )
      {
        v17 = 1073807380LL;
        goto LABEL_63;
      }
    }
    else
    {
      if ( v12 == 26 )
      {
        v17 = 1073807375LL;
        goto LABEL_63;
      }
      v22 = v12 - 18;
      if ( !v22 )
      {
        v17 = 1073807370LL;
        goto LABEL_63;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        v17 = 1073807371LL;
        goto LABEL_63;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v17 = 1073807372LL;
        goto LABEL_63;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v17 = 1073807373LL;
        goto LABEL_63;
      }
      if ( v25 == 1 )
      {
        v17 = 1073807374LL;
        goto LABEL_63;
      }
    }
    goto LABEL_57;
  }
  if ( v12 == 16 )
    goto LABEL_27;
  if ( v12 > 6 )
  {
    v18 = v12 - 7;
    if ( !v18 )
    {
      v17 = 1073807365LL;
      goto LABEL_63;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v17 = 1073807366LL;
      goto LABEL_63;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v17 = 1073807367LL;
      goto LABEL_63;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v17 = 1073807368LL;
      goto LABEL_63;
    }
    if ( v21 == 1 )
    {
      v17 = 1073807369LL;
      goto LABEL_63;
    }
    goto LABEL_57;
  }
  if ( v12 == 6 )
  {
    v17 = 1073807364LL;
    goto LABEL_63;
  }
  v13 = v12 - 1;
  if ( !v13 || (v14 = v13 - 1) == 0 )
  {
LABEL_27:
    v17 = 1073807360LL;
    goto LABEL_63;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v17 = 1073807361LL;
    goto LABEL_63;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v17 = 1073807362LL;
    goto LABEL_63;
  }
  if ( v16 != 1 )
  {
LABEL_57:
    v17 = 0LL;
    goto LABEL_63;
  }
  v17 = 1073807363LL;
LABEL_63:
  SetPnpFailureDescription(v4, v17);
  TraceLoggingStartDeviceFailed();
  LogParserError(v4);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)started;
  LOBYTE(v30) = 2;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(v4 + 672),
    v30,
    2,
    36,
    (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
    *(_QWORD *)v4,
    started);
LABEL_65:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      2,
      37,
      (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids);
  }
  return (unsigned int)started;
}
