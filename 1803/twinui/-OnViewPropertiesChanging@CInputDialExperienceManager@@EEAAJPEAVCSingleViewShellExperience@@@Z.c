/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1801B8030 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5648 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801E61FC (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1801EC990 (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ECE84 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // eax
  unsigned int LastError; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  HMONITOR hMonitor[2]; // [rsp+48h] [rbp-C0h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v22[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  hMonitor[1] = (HMONITOR)-2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"OnViewPropertiesChangingActivity");
  v22[0] = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v22);
  v4 = (int)*((float *)a2 + 11);
  v5 = (int)*((float *)a2 + 12);
  if ( *((_BYTE *)this + 268) )
  {
    hMonitor[0] = 0LL;
    v19 = 0LL;
    v6 = *((_QWORD *)this + 35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v19);
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        817LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_21;
    }
    *(_QWORD *)v18 = 0LL;
    v9 = v19;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v18);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v9 + 72LL))(
            v9,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            v18);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 819LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v18);
      goto LABEL_12;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**(_QWORD **)v18 + 40LL))(*(_QWORD *)v18, hMonitor);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 820LL;
      goto LABEL_8;
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(hMonitor[0], &mi) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x338,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v12);
      goto LABEL_11;
    }
    *((_DWORD *)this + 68) = (mi.rcMonitor.left + mi.rcMonitor.right) / 2 - v4 / 2;
    *((_DWORD *)this + 69) = (mi.rcMonitor.top + mi.rcMonitor.bottom) / 2 - v5 / 2;
    *((_BYTE *)this + 268) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  v13 = *((_DWORD *)this + 68);
  *((_DWORD *)this + 85) = v13;
  v14 = *((_DWORD *)this + 69);
  *((_DWORD *)this + 86) = v14;
  *((_DWORD *)this + 87) = v4 + v13;
  *((_DWORD *)this + 88) = v14 + v5;
  if ( !IsRectEmpty((const RECT *)((char *)this + 356)) )
  {
    v15 = *((_DWORD *)this + 90);
    if ( *((_DWORD *)this + 88) > v15 )
      *((_DWORD *)this + 88) = v15;
  }
  if ( *((_QWORD *)a2 + 3)
    && (v16 = CSingleViewShellExperience::SetPosition(a2, (const struct tagRECT *)((char *)this + 340)),
        LastError = v16,
        v16 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      847LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
    LastError = 0;
  }
LABEL_21:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v22);
  return LastError;
}
