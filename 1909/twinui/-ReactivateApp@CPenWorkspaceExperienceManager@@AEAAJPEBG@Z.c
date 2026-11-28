/*
 * XREFs of ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180211948
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BFCB0 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210E00 (-OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180212110 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180212570 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004F6FC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180052518 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18014A058 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802245B4 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPenWorkspaceExperienceManager::ReactivateApp(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2)
{
  TraceLoggingHProvider v4; // r10
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rdx
  HSTRING v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r8d
  __int64 v14; // rax
  struct Windows::Foundation::Collections::IPropertySet *v15; // [rsp+40h] [rbp-21h]
  HSTRING string; // [rsp+48h] [rbp-19h] BYREF
  HSTRING v17; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v18; // [rsp+58h] [rbp-9h] BYREF
  const unsigned __int16 *v19[2]; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h]
  _BYTE v22[16]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19[1] = (const unsigned __int16 *)-2LL;
  v19[0] = a2;
  if ( *(_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                    (__int64)this,
                    (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, (LPCWSTR)a2);
    TlgWrite(v4, &unk_1804FDAA0, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  if ( *((_DWORD *)this + 141) == 3 )
    return 2147483660LL;
  if ( !*a2 )
    return 2147549183LL;
  v17 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v21,
         (__int64 *)&v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = v17;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (Microsoft::WRL::Wrappers::HString *)&string,
           v19);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v11 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           (__int64)&hstringHeader,
                           (const WCHAR **)off_1804AD648,
                           v9)
                       + 24);
      v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
             v11,
             v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (__int64)&hstringHeader,
                (const WCHAR **)off_1804AD650,
                v13);
        v8 = ExperienceManagerUtils::RaiseReactivatedEvent(
               *((ExperienceManagerUtils **)this + 19),
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 64),
               *((_QWORD *)this + 17),
               *((HSTRING *)this + 18),
               *(HSTRING *)(v14 + 24),
               v17,
               0LL,
               v15);
        v7 = v8;
        if ( v8 >= 0 )
        {
          v7 = 0;
          goto LABEL_17;
        }
        v10 = 1429LL;
      }
      else
      {
        v10 = 1428LL;
      }
    }
    else
    {
      v10 = 1427LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58F,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  return v7;
}
