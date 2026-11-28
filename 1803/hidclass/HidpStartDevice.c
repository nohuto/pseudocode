/*
 * XREFs of HidpStartDevice @ 0x1C002B390
 * Callers:
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpStartAllPingPongs @ 0x1C0009E24 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000D18C (HidpWaitForSignal.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C0011B5C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0011F3C (TraceLoggingStartDeviceFailed.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0015DCC (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0016D24 (HIDSM_AddHidsmEvent.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0028280 (HidpQueryDeviceCapabilities.c)
 *     LogParserError @ 0x1C0028A74 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C0028F90 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpStartDevice(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // rdi
  int v5; // edx
  int DeviceCapabilities; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  ULONGLONG v12; // rdx
  int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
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
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // edx
  int v33; // r8d

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      2,
      32,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids);
  }
  v4 = a1 + 32;
  DeviceCapabilities = HidpQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (_DWORD *)(a1 + 256));
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 600),
      v5,
      2,
      33,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)v4,
      DeviceCapabilities);
    TraceLoggingIrpPnpFailed((const struct _TlgProvider_t *)v4, v12);
  }
  else
  {
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    DeviceCapabilities = HidpCallDriverSynchronous(*(_QWORD *)v4, v2);
    if ( DeviceCapabilities < 0
      || (*(_DWORD *)(v4 + 1680) &= ~0x800u,
          KeClearEvent((PRKEVENT)(v4 + 1728)),
          HIDSM_AddHidsmEvent(v4, 2007),
          HidpWaitForSignal((PVOID)(v4 + 1728), "Start Device", (_QWORD *)v4),
          DeviceCapabilities = *(_DWORD *)(v4 + 1752),
          *(_DWORD *)(v4 + 1752) = 0,
          DeviceCapabilities < 0) )
    {
LABEL_12:
      v14 = *(_DWORD *)(v4 + 120);
      if ( v14 > 0x10 )
      {
        if ( v14 > 0x1A )
        {
          v28 = v14 - 27;
          if ( !v28 )
          {
            v19 = 1073807376LL;
            goto LABEL_60;
          }
          v29 = v28 - 5;
          if ( !v29 )
          {
            v19 = 1073807377LL;
            goto LABEL_60;
          }
          v30 = v29 - 1;
          if ( !v30 )
          {
            v19 = 1073807378LL;
            goto LABEL_60;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            v19 = 1073807379LL;
            goto LABEL_60;
          }
          if ( v31 == 30 )
          {
            v19 = 1073807380LL;
            goto LABEL_60;
          }
        }
        else
        {
          if ( v14 == 26 )
          {
            v19 = 1073807375LL;
            goto LABEL_60;
          }
          v24 = v14 - 18;
          if ( !v24 )
          {
            v19 = 1073807370LL;
            goto LABEL_60;
          }
          v25 = v24 - 1;
          if ( !v25 )
          {
            v19 = 1073807371LL;
            goto LABEL_60;
          }
          v26 = v25 - 1;
          if ( !v26 )
          {
            v19 = 1073807372LL;
            goto LABEL_60;
          }
          v27 = v26 - 1;
          if ( !v27 )
          {
            v19 = 1073807373LL;
            goto LABEL_60;
          }
          if ( v27 == 1 )
          {
            v19 = 1073807374LL;
            goto LABEL_60;
          }
        }
        goto LABEL_54;
      }
      if ( v14 != 16 )
      {
        if ( v14 > 6 )
        {
          v20 = v14 - 7;
          if ( !v20 )
          {
            v19 = 1073807365LL;
            goto LABEL_60;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            v19 = 1073807366LL;
            goto LABEL_60;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            v19 = 1073807367LL;
            goto LABEL_60;
          }
          v23 = v22 - 1;
          if ( !v23 )
          {
            v19 = 1073807368LL;
            goto LABEL_60;
          }
          if ( v23 == 1 )
          {
            v19 = 1073807369LL;
            goto LABEL_60;
          }
          goto LABEL_54;
        }
        if ( v14 == 6 )
        {
          v19 = 1073807364LL;
          goto LABEL_60;
        }
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( !v17 )
            {
              v19 = 1073807361LL;
              goto LABEL_60;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              v19 = 1073807362LL;
              goto LABEL_60;
            }
            if ( v18 == 1 )
            {
              v19 = 1073807363LL;
LABEL_60:
              SetPnpFailureDescription((__int64 *)v4, (void *)v19);
              TraceLoggingStartDeviceFailed((const struct _TlgProvider_t *)v4, (unsigned int)DeviceCapabilities);
              LogParserError(v4, v32, v33);
              goto LABEL_61;
            }
LABEL_54:
            v19 = 0LL;
            goto LABEL_60;
          }
        }
      }
      v19 = 1073807360LL;
      goto LABEL_60;
    }
    DeviceCapabilities = HidpStartAllPingPongs(v4, v8, v9, v10);
  }
  if ( DeviceCapabilities < 0 )
    goto LABEL_12;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 600),
      v11,
      2,
      34,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)v4,
      *(_DWORD *)(v4 + 96));
  }
  HidpFdoUpdatePdosInStableState(v4, 0);
LABEL_61:
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 600),
      v13,
      2,
      35,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)v4,
      DeviceCapabilities);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      2,
      36,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids);
  }
  return (unsigned int)DeviceCapabilities;
}
