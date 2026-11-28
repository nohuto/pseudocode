/*
 * XREFs of ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180050E04
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     ?DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv_core_0000_0316_0005@@@Z @ 0x180050D24 (-DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AA434 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellPositionerTelemetry::PositionViewForActivation_(
        ShellPositionerTelemetry *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE positionerType)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  const _TlgProvider_t *v7; // rbx
  const wchar_t *cchStringData; // rcx
  const wchar_t *v9; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+38h] [rbp-69h] BYREF
  __int64 v11; // [rsp+50h] [rbp-51h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-49h] BYREF
  __int64 v13; // [rsp+68h] [rbp-39h]
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+70h] [rbp-31h] BYREF
  int v15; // [rsp+D0h] [rbp+2Fh]
  int v16; // [rsp+D4h] [rbp+33h]

  v13 = -2LL;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && m_providerHandle->LevelPlus1 )
  {
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = -1LL;
    v11 = -1LL;
    view->GetAppUserModelId(view, (wchar_t **)&appId._cchStringData);
    v7 = wil::details::static_lazy<WindowManagementLogging>::get(
           v6,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( v7->LevelPlus1 > 5
      && (v7->KeywordAny & 0x400000000000LL) != 0
      && (v7->KeywordAll & 0x400000000000LL) == v7->KeywordAll )
    {
      cchStringData = pszStatus;
      if ( appId._cchStringData )
        cchStringData = (const wchar_t *)appId._cchStringData;
      v9 = SQM::CensorAppID(cchStringData);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[2].Size, v9);
      HIDWORD(appId._pszStringData) = positionerType;
      *(_QWORD *)&_TlgData[3].Size = (char *)&appId._pszStringData + 4;
      _TlgData[4].Ptr = 4LL;
      BYTE1(appId._pszStringData) = ShellPositionerTelemetry::DoesAppHaveQuirk(view, IAQ_FULLSCREEN_8X_LEGACY_APP);
      *(_QWORD *)&_TlgData[4].Size = (char *)&appId._pszStringData + 1;
      _TlgData[5].Ptr = 1LL;
      if ( ShellPositionerTelemetry::DoesAppHaveQuirk(view, IAQ_WIN8_WINDOWING_BEHAVIOR)
        || (LOBYTE(appId._pszStringData) = 0,
            ShellPositionerTelemetry::DoesAppHaveQuirk(view, IAQ_WIN81_WINDOWING_BEHAVIOR)) )
      {
        LOBYTE(appId._pszStringData) = 1;
      }
      *(_QWORD *)&_TlgData[5].Size = &appId;
      v15 = 1;
      v16 = 0;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`ShellPositionerTelemetry::PositionViewForActivation_'::`7'::_TlgEvent._TlgChannel
                                      - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`ShellPositionerTelemetry::PositionViewForActivation_'::`7'::_TlgEvent._TlgLevel;
      EventDescriptor.Keyword = 0x400000000000LL;
      *(_QWORD *)&_TlgData[0].Size = v7->ProviderMetadataPtr;
      LODWORD(_TlgData[1].Ptr) = (unsigned __int16)**(_WORD **)&_TlgData[0].Size;
      HIDWORD(_TlgData[1].Ptr) = 2;
      *(_QWORD *)&_TlgData[1].Size = &`ShellPositionerTelemetry::PositionViewForActivation_'::`7'::_TlgEvent._TlgEvtMetaSize;
      _TlgData[2].Ptr = 0x100000054LL;
      EventWriteTransfer(v7->RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&_TlgData[0].Size);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  }
}
