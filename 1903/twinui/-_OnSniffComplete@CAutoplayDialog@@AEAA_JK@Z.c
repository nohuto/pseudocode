/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180176BE0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x18016E1B0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x18016EF10 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016FE40 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x180172950 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1801729EC (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180172A60 (--0-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180172D34 (--1-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801730E8 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180174BB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x180175118 (-StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ @ 0x180176C74 (-_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180176DBC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x180177048 (-_FixFinalContent@CAutoplayDialog@@AEAAJK@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180179078 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x180179670 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 *     WPP_SF_DS @ 0x18017A14C (WPP_SF_DS.c)
 */

__int64 __fastcall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, unsigned int dwContentTypeFinal, bool a3)
{
  int Instance; // esi
  wchar_t *pszDeviceIDAlt; // rdx
  IAutoplayContentHandler **p_pContentHandler; // rbx
  unsigned __int64 v8; // r15
  wchar_t **p_pszInvokeHandler; // r14
  unsigned __int16 v10; // dx
  const _GUID *v11; // r8
  bool detectedHandlerChanges; // [rsp+30h] [rbp-D0h] BYREF
  bool defaultActionTaken; // [rsp+31h] [rbp-CFh] BYREF
  AutoplayUITelemetry::AutoPlayToastAction ToastAction[3]; // [rsp+34h] [rbp-CCh] BYREF
  AutoplayUITelemetry::VolumeAutoplaySniffComplete activity; // [rsp+40h] [rbp-C0h] BYREF

  Instance = 0;
  if ( !this->_fActionInvoked && !this->_fSniffComplete )
  {
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "VolumeAutoplaySniffComplete",
      a3);
    pszDeviceIDAlt = this->_pszDeviceIDAlt;
    activity.__vftable = (AutoplayUITelemetry::VolumeAutoplaySniffComplete_vtbl *)AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
    AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(&activity, pszDeviceIDAlt);
    defaultActionTaken = 0;
    detectedHandlerChanges = 0;
    this->_fSniffComplete = 1;
    CAutoplayDialog::_FixFinalContent(this, dwContentTypeFinal);
    p_pContentHandler = &this->_pContentHandler;
    if ( !this->_pContentHandler )
    {
      this->_dwContentType = 0x8000;
      Instance = CoCreateInstance(
                   &CLSID_AutoplayContentHandler,
                   0LL,
                   3u,
                   &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                   (LPVOID *)&this->_pContentHandler);
      if ( Instance < 0 )
        goto LABEL_28;
      Instance = (*p_pContentHandler)->Initialize(*p_pContentHandler, this->_dwContentType, this->_pszDeviceIDAlt);
      if ( Instance < 0 )
        goto LABEL_28;
    }
    CAutoPlayHandlerChooser::AppendID(this, 0LL, this->_dwContentType);
    v8 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(this->_fProximityVolume != 0);
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    p_pszInvokeHandler = &this->_pszInvokeHandler;
    if ( !this->_pszInvokeHandler )
    {
      Instance = (*p_pContentHandler)->GetDefaultHandler(
                   *p_pContentHandler,
                   AUTOPLAY_DT_HARD,
                   (const wchar_t *)v8,
                   &this->_pszInvokeHandler);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 7), v10, v11, this->_dwContentType, *p_pszInvokeHandler);
      }
      if ( Instance < 0 )
      {
        if ( Instance == -2147024894 )
          Instance = 0;
      }
      else
      {
        CAutoplayDialog::_CheckDefaultHandler(this);
      }
    }
    if ( *p_pszInvokeHandler )
    {
      if ( StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
      {
        if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 1) )
        {
          CAutoplayDialog::OnOK(this, 0);
          ToastAction[0] = ToastSkipped;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((wil::details::static_lazy<AutoplayUILogging> *)ToastAction);
          defaultActionTaken = 1;
        }
        else
        {
          detectedHandlerChanges = 1;
        }
        goto LABEL_28;
      }
      ToastAction[0] = ToastSkipped;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((wil::details::static_lazy<AutoplayUILogging> *)ToastAction);
    }
    else
    {
      if ( (int)CAutoPlayHandlerChooser::GetHandlerCount(this) > this->_cGeneralHandlers )
      {
        (*p_pContentHandler)->GetDefaultHandler(
          *p_pContentHandler,
          AUTOPLAY_DT_SOFT,
          (const wchar_t *)v8,
          &this->_pszDefaultSelection);
        CAutoPlayHandlerChooser::SelectHandler(this, this->_pszDefaultSelection);
        CAutoplayDialog::_ShowDialog(this);
LABEL_28:
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::StopWithResult<unsigned short * &,bool &,bool &>(
          &activity,
          Instance,
          (const wchar_t **)&this->_pszInvokeHandler,
          &defaultActionTaken,
          &detectedHandlerChanges);
        activity.__vftable = (AutoplayUITelemetry::VolumeAutoplaySniffComplete_vtbl *)AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
        wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
        wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x11u, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids);
      }
    }
    CAutoplayDialog::HandleCancel(this, 0, 0);
    goto LABEL_28;
  }
  return 1LL;
}
