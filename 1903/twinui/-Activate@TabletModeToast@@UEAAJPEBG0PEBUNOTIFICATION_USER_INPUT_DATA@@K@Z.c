/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F4B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18006778C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800677B0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     wcscmp_0 @ 0x1800C7AAA (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x1803F6058 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const wchar_t *appUserModelId,
        const wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *data,
        unsigned int count)
{
  int *p_m_mode; // rsi
  unsigned __int64 v7; // rdx
  wil::details::static_lazy<TabletModeControllerTelemetry> *v8; // rcx
  int v10; // ebx
  HRESULT v11; // eax
  bool v12; // sf
  bool v13; // bl
  wil::details::static_lazy<TabletModeControllerTelemetry> *v14; // rcx
  TabletModeControllerTelemetry *v15; // rcx
  int Instance; // eax
  unsigned int v17; // ebx
  unsigned int v18; // edx
  IServiceProvider *ptr; // rbx
  ITabletModeController *v20; // rcx
  int lpData; // [rsp+40h] [rbp-20h] BYREF
  _TMCTRIGGER trigger; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> controller; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> provider; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int yes; // [rsp+90h] [rbp+30h] BYREF

  if ( !*invokedArgs )
    return 0LL;
  p_m_mode = (int *)&this->m_mode;
  if ( swscanf_s(invokedArgs, L"%u %u %u", &yes, &this->m_mode, &trigger) != 3 )
    return 2147500037LL;
  v10 = 1;
  if ( count == 1 && data && !wcscmp_0(data->Key, L"setting") )
  {
    if ( !wcscmp_0(data->Value, L"neverPrompt") )
      v10 = yes != 0 ? 2 : 0;
    lpData = v10;
    v11 = _RegSetKeyValueWithSDDL(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            L"ConvertibleSlateModePromptPreference",
            4u,
            (BYTE *)&lpData,
            4u);
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11 | 0x80070000;
      v12 = v11 < 0;
    }
    if ( v12 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x77u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v11);
  }
  v13 = yes != 0;
  if ( TabletModeControllerTelemetry::IsEnabled(v8, v7) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v14,
      (void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TMCPromptActivated_(v15, *p_m_mode, v13);
  }
  if ( !yes )
    return 0LL;
  controller.ptr_ = 0LL;
  provider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&provider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&provider.ptr_);
  v17 = Instance;
  if ( Instance < 0 )
  {
    v18 = 137;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      Instance);
    goto LABEL_25;
  }
  ptr = provider.ptr_;
  if ( controller.ptr_ )
    controller.ptr_->Release(controller.ptr_);
  Instance = ptr->QueryService(
               ptr,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (void **)&controller.ptr_);
  v17 = Instance;
  if ( Instance < 0 )
  {
    v18 = 138;
    goto LABEL_24;
  }
  Instance = controller.ptr_->SetMode(controller.ptr_, (_TABLETMODESTATE)*p_m_mode, trigger);
  v17 = Instance;
  if ( Instance < 0 )
  {
    v18 = 139;
    goto LABEL_24;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&provider);
  v20 = controller.ptr_;
  if ( controller.ptr_ )
  {
    controller.ptr_ = 0LL;
    v20->Release(v20);
  }
  return v17;
}
