/*
 * XREFs of ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180016E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180016EE8 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003A194 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004FDB0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x1801F1004 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1801F8170 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801F88EC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FCF28 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802121D0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(__int64 a1, int a2)
{
  _DWORD *v4; // rcx
  char v5; // r14
  int v6; // r15d
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+28h] [rbp-49h]
  struct Windows::Foundation::Collections::IPropertySet *v13; // [rsp+40h] [rbp-31h]
  HSTRING v14; // [rsp+48h] [rbp-29h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v16[24]; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v17; // [rsp+78h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+98h] [rbp+27h]
  HSTRING *v20; // [rsp+A0h] [rbp+2Fh]
  int v21; // [rsp+A8h] [rbp+37h]
  int v22; // [rsp+ACh] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v15[1] = -2LL;
  v4 = *(_DWORD **)(wil::details::static_lazy<SingleViewExperienceLogging>::get(
                      a1,
                      _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 5u )
  {
    LODWORD(v14) = a2;
    v20 = &v14;
    v21 = 4;
    v22 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (int)&dword_1804C6882,
      0,
      0,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  }
  v5 = (a2 & 2) != 0;
  v6 = *(_DWORD *)(a1 + 152);
  if ( v5 == *(_BYTE *)(a1 + 408) )
    goto LABEL_7;
  if ( (a2 & 2) == 0 )
    CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)(a1 - 24));
  *(_BYTE *)(a1 + 408) = v5;
  if ( v6 != 2 )
    goto LABEL_7;
  if ( !*(_BYTE *)(a1 + 568) )
    CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)(a1 - 24));
  v14 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v19,
         &v14);
  v9 = v8;
  v19 = 0LL;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x579,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      v12);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    return (unsigned int)v9;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(v16, off_180474D60);
  v15[0] = (__int64)v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)v15,
          v17);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57D,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v12);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    v17 = 0LL;
    goto LABEL_16;
  }
  v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
         *(ExperienceManagerUtils **)(a1 + 136),
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*(unsigned int *)(a1 + 240),
         *(_QWORD *)(a1 + 120),
         *(HSTRING *)(a1 + 128),
         v17,
         v14,
         0LL,
         v13);
  if ( v9 < 0 )
    goto LABEL_15;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
LABEL_7:
  if ( (a2 & 8) != 0 && v6 == 2 && CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v11 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 24), 1);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x585,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v12);
  }
  return 0LL;
}
