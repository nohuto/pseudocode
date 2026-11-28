/*
 * XREFs of ?s_ExitFullScreen@ModalWindowExperienceManager@@CAJPEAUIServiceProvider@@PEAUHWND__@@@Z @ 0x1802B9248
 * Callers:
 *     ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z @ 0x1802B0C70 (-PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::s_ExitFullScreen(struct IServiceProvider *a1, HWND a2)
{
  HWND Window; // rax
  HWND i; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  HRESULT v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  Window = a2;
  for ( i = 0LL; Window; Window = GetWindow(Window, 4u) )
    i = Window;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a1->QueryService)(
         a1,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v14 = 0LL;
    v7 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v8 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, i, &v14);
    v6 = v8;
    if ( v8 >= 0 )
    {
      punk = 0LL;
      v9 = v14;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
      v10 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v9 + 80LL))(v9, &punk);
      v6 = v10;
      if ( v10 >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        v11 = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_FullScreenManager,
                &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                &ppvOut);
        v6 = v11;
        if ( v11 >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v14, 0LL);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4B5,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B2,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AF,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AC,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  return v6;
}
