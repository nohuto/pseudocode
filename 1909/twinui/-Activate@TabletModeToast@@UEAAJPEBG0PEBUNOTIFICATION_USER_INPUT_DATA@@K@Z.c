/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F9D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800182C4 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800182E8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18007840C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     wcscmp_0 @ 0x1800CC51A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x1803FB218 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  int *v6; // rsi
  __int64 v7; // rcx
  int v9; // ebx
  int v10; // eax
  bool v11; // sf
  bool v12; // bl
  __int64 v13; // rcx
  TabletModeControllerTelemetry *v14; // rcx
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // rdx
  LPVOID v18; // rbx
  __int64 v19; // rcx
  int v20; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v25; // [rsp+90h] [rbp+30h] BYREF

  if ( !*a3 )
    return 0LL;
  v6 = (int *)((char *)this + 56);
  if ( swscanf_s(a3, L"%u %u %u", &v25, (char *)this + 56, &v21) != 3 )
    return 2147500037LL;
  v9 = 1;
  if ( a5 == 1 && a4 && !wcscmp_0(*a4, L"setting") )
  {
    if ( !wcscmp_0(a4[1], L"neverPrompt") )
      v9 = v25 != 0 ? 2 : 0;
    v20 = v9;
    v10 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            (const WCHAR *)L"ConvertibleSlateModePromptPreference",
            4u,
            (BYTE *)&v20,
            4u);
    v11 = v10 < 0;
    if ( v10 > 0 )
    {
      v10 = (unsigned __int16)v10 | 0x80070000;
      v11 = v10 < 0;
    }
    if ( v11 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v10);
  }
  v12 = v25 != 0;
  if ( TabletModeControllerTelemetry::IsEnabled(v7) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v13,
      (void (__cdecl *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TMCPromptActivated_(v14, *v6, v12);
  }
  if ( !v25 )
    return 0LL;
  v22 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v15 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 137LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_25;
  }
  v18 = ppv;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  v15 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
          v18,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &v22);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 138LL;
    goto LABEL_24;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 32LL))(v22, (unsigned int)*v6, v21);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 139LL;
    goto LABEL_24;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v16;
}
