/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180217360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x180215E94 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18021890C (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x180218A20 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180218BAC (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellFeedbackService::GetRunningApps(IUnknown **this, struct IObjectArray **a2)
{
  int v4; // ebx
  unsigned int v5; // ebx
  _QWORD *i; // rax
  void *v7; // rcx
  void *v8; // rbx
  unsigned int j; // edi
  __int64 v10; // rbx
  CShellFeedbackService *v11; // rcx
  struct IImmersiveLauncher *v12; // rcx
  void *v13; // rcx
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  struct IImmersiveApplication *v17; // [rsp+40h] [rbp-20h] BYREF
  void *v18[3]; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+38h] BYREF
  struct IObjectCollection *v20; // [rsp+A0h] [rbp+40h] BYREF
  struct IImmersiveLauncher *v21; // [rsp+A8h] [rbp+48h] BYREF

  v18[1] = (void *)-2LL;
  *a2 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v20);
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *(this - 9),
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           &ppvOut) >= 0 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pv) >= 0 )
      {
        v5 = 0;
        for ( i = pv; v5 < *(_DWORD *)pv; i = pv )
        {
          CShellFeedbackService::_AddClassicAppEntry(
            (CShellFeedbackService *)(2LL * v5),
            *(HWND *)(i[1] + 16LL * v5),
            v20);
          ++v5;
        }
      }
      v7 = pv;
      pv = 0LL;
      CoTaskMemFree(v7);
    }
    v18[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v18);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           v18) >= 0 )
    {
      v16 = 0LL;
      v8 = v18[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v16) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, &pv) >= 0 )
      {
        for ( j = 0; j < (unsigned int)pv; ++j )
        {
          v17 = 0LL;
          v10 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 j,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v17) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v11, v17, v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    v21 = 0LL;
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&v21) >= 0 )
      CShellFeedbackService::_AddLauncherEntry((CShellFeedbackService *)(this - 11), v21, v20);
    v12 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveLauncher *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v18);
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, struct IObjectArray **))v20->lpVtbl->QueryInterface)(
           v20,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v4;
}
