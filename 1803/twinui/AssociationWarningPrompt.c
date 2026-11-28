/*
 * XREFs of AssociationWarningPrompt @ 0x1800F5BD4
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1800EBFB8 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1800EF130 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000EB4C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000EBF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18001977C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F46D4 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x1800F4A90 (--1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1800F4DCC (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x1800F5424 (-StartActivityWithCorrelationVector@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBD@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AssociationWarningPrompt(
        IUnknown *punk,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4,
        IUnknown *a5)
{
  const char *v9; // rbx
  char v10; // di
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v24[1] = -2LL;
  v9 = (const char *)*TelemetryCorrelationVectorServiceProvider::Increment(&pv, a5);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"AssociationWarningPrompt");
  v25[0] = &LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  LauncherDesktopProvider::AssociationWarningPrompt::StartActivityWithCorrelationVector(
    (LauncherDesktopProvider::AssociationWarningPrompt *)v25,
    v9);
  if ( pv )
    CoTaskMemFree(pv);
  v10 = 0;
  v23 = 0LL;
  v24[0] = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (int)AssocCreateElement(&CLSID_AssocProgidElement, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v22) >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 151LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\protocolwarning.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_28;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
            v22,
            &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
            &v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 152LL;
      goto LABEL_8;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, a3);
    if ( v14 < 0 )
      v10 = v14 == -2147023741;
    else
      Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v23, v24);
  }
  v15 = v24[0];
  if ( v24[0] )
  {
    lpString2 = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPCWCH *))(*(_QWORD *)v15 + 24LL))(
           v15,
           458756LL,
           0LL,
           &lpString2) >= 0 )
    {
      if ( CompareStringOrdinal(L"Unknown", -1, lpString2, -1, 1) == 2
        || CompareStringOrdinal(L"Undecided", -1, lpString2, -1, 1) == 2 )
      {
        v10 = 1;
      }
      else
      {
        v10 = 0;
        pv = 0LL;
        v16 = v24[0];
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 24LL))(
               v16,
               35061768LL,
               0LL,
               &pv) >= 0 )
        {
          v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v18 = v17;
          if ( v17 )
          {
            *v17 = 0LL;
            v17[1] = lpString2;
            lpString2 = 0LL;
            v17[2] = pv;
            pv = 0LL;
            *((_BYTE *)v17 + 24) = 0;
          }
          else
          {
            v18 = 0LL;
          }
          if ( v18 )
          {
            if ( (int)CAssociationWarning::CreateAndShow((CAssociationWarning *)v18, punk, a2) >= 0 )
              v10 = *((_BYTE *)v18 + 24);
            CoTaskMemFree((LPVOID)v18[2]);
            CoTaskMemFree((LPVOID)v18[1]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
            operator delete(v18);
          }
        }
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (LauncherDesktopProvider::Execute *)v25,
    0);
  v12 = v10 == 0 ? 0x80070005 : 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt((LauncherDesktopProvider::AssociationWarningPrompt *)v25);
  return v12;
}
