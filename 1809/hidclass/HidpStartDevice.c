/*
 * XREFs of HidpStartDevice @ 0x1C002E170
 * Callers:
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 * Callees:
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0009290 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000A388 (WPP_RECORDER_SF_qL.c)
 *     HidpWaitForSignal @ 0x1C000A510 (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000A588 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0019840 (TraceLoggingStartDeviceFailed.c)
 *     HidpCallDriverSynchronous @ 0x1C002E580 (HidpCallDriverSynchronous.c)
 *     HidpQueryDeviceCapabilities @ 0x1C002E600 (HidpQueryDeviceCapabilities.c)
 *     LogParserError @ 0x1C00328F8 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C0032D10 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpStartDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int DeviceCapabilities; // eax
  unsigned int v6; // ebp
  int started; // ebx
  __int64 v8; // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // edx
  int v13; // edx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      32,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids);
  }
  v4 = a1 + 32;
  DeviceCapabilities = HidpQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (void *)(a1 + 256));
  v6 = 0;
  started = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 600),
      2,
      2,
      33,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)v4,
      DeviceCapabilities);
  }
  else
  {
    v8 = *(_QWORD *)(v2 + 184);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    started = HidpCallDriverSynchronous(*(_QWORD *)v4, v2);
    if ( started < 0 )
      goto LABEL_17;
    *(_DWORD *)(v4 + 1680) &= ~0x800u;
    KeClearEvent((PRKEVENT)(v4 + 1744));
    HIDSM_AddHidsmEvent(v4, 2007);
    HidpWaitForSignal((void *)(v4 + 1744), "Start Device", (_QWORD *)v4);
    started = *(_DWORD *)(v4 + 1768);
    *(_DWORD *)(v4 + 1768) = 0;
    if ( started < 0 )
      goto LABEL_17;
    started = HidpStartAllPingPongs(v4, v9, v10, v11);
  }
  if ( started >= 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v4 + 600),
        v12,
        2,
        34,
        (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
        *(_QWORD *)v4,
        *(_DWORD *)(v4 + 96));
    }
    HidpFdoUpdatePdosInStableState(v4, 0);
    goto LABEL_11;
  }
LABEL_17:
  switch ( *(_DWORD *)(v4 + 120) )
  {
    case 1:
    case 2:
    case 0x10:
      v6 = 1073807360;
      break;
    case 3:
      v6 = 1073807361;
      break;
    case 4:
      v6 = 1073807362;
      break;
    case 5:
      v6 = 1073807363;
      break;
    case 6:
      v6 = 1073807364;
      break;
    case 7:
      v6 = 1073807365;
      break;
    case 8:
      v6 = 1073807366;
      break;
    case 9:
      v6 = 1073807367;
      break;
    case 0xA:
      v6 = 1073807368;
      break;
    case 0xB:
      v6 = 1073807369;
      break;
    case 0x12:
      v6 = 1073807370;
      break;
    case 0x13:
      v6 = 1073807371;
      break;
    case 0x14:
      v6 = 1073807372;
      break;
    case 0x15:
      v6 = 1073807373;
      break;
    case 0x16:
      v6 = 1073807374;
      break;
    case 0x1A:
      v6 = 1073807375;
      break;
    case 0x1B:
      v6 = 1073807376;
      break;
    case 0x20:
      v6 = 1073807377;
      break;
    case 0x21:
      v6 = 1073807378;
      break;
    case 0x22:
      v6 = 1073807379;
      break;
    case 0x40:
      v6 = 1073807380;
      break;
    default:
      break;
  }
  SetPnpFailureDescription(v4, v6);
  TraceLoggingStartDeviceFailed((const struct _TlgProvider_t *)v4, (unsigned int)started);
  LogParserError(v4);
LABEL_11:
  if ( started < 0 )
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 600),
      2,
      2,
      35,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)v4,
      started);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      2,
      36,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids);
  }
  return (unsigned int)started;
}
