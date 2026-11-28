/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C26A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1801C1170 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1801C3AF8 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x1801C3BE4 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x1801C3D50 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CShellFeedbackService::GetRunningApps(IUnknown **this, struct IObjectArray **a2)
{
  int v4; // ebx
  int v5; // eax
  CShellFeedbackService *v6; // rcx
  unsigned int i; // ebx
  void *v8; // rbx
  unsigned int j; // edi
  __int64 v10; // rbx
  CShellFeedbackService *v11; // rcx
  struct IImmersiveApplication *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveLauncher *v14; // [rsp+38h] [rbp-18h] BYREF
  void *v15; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF
  struct IObjectCollection *v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v18);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v18);
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(this - 9),
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           &ppvOut) >= 0 )
    {
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pv);
      v6 = (CShellFeedbackService *)pv;
      if ( v5 >= 0 )
      {
        for ( i = 0; i < *(_DWORD *)pv; ++i )
        {
          CShellFeedbackService::_AddClassicAppEntry(v6, *(HWND *)(*((_QWORD *)v6 + 1) + 16LL * i), v18);
          v6 = (CShellFeedbackService *)pv;
        }
      }
      pv = 0LL;
      CoTaskMemFree(v6);
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v15) >= 0 )
    {
      v19 = 0LL;
      v8 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v19) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, &pv) >= 0 )
      {
        for ( j = 0; j < (unsigned int)pv; ++j )
        {
          v13 = 0LL;
          v10 = v19;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 j,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v13) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v11, v13, v18);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&v14) >= 0 )
      CShellFeedbackService::_AddLauncherEntry((CShellFeedbackService *)(this - 11), v14, v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, struct IObjectArray **))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v18);
  return (unsigned int)v4;
}
