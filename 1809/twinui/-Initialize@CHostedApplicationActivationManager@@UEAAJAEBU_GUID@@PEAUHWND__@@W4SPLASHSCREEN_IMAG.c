/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18010E5A0
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18010E7C0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18010E4F4 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  __int64 *v9; // r14
  signed int WorkerWindow; // ebx
  UINT v11; // eax
  __int64 v12; // rax
  bool v13; // bl
  GUID *v14; // rcx
  int v15; // eax
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  v17[1] = -2LL;
  v9 = (__int64 *)(a1 + 184);
  WorkerWindow = *(_QWORD *)(a1 + 184) != 0LL ? 0x8000FFFF : 0;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 64), a2);
    if ( WorkerWindow >= 0 )
    {
      v11 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
      ChangeWindowMessageFilterEx(*(HWND *)(a1 + 72), v11, 1u, 0LL);
      ppv = 0LL;
      v12 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *((_QWORD *)a2 + 1) - *(_QWORD *)GUID_NULL.Data4;
      v13 = v12 == 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v14 = &CLSID_HostedApplicationBridgeWindow;
      if ( !v13 )
        v14 = (GUID *)a2;
      WorkerWindow = CoCreateInstance(v14, 0LL, 1u, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, &ppv);
      if ( WorkerWindow >= 0 )
      {
        WorkerWindow = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a5);
        if ( WorkerWindow >= 0 )
        {
          if ( *(_BYTE *)(a1 + 107) )
          {
            v17[0] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
            v15 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                    ppv,
                    &GUID_3c653a1b_2d85_443d_8f03_765d71dac88b,
                    v17);
            if ( v15 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 40LL))(v17[0]);
            else
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5E,
                (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
                (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
          WorkerWindow = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                           ppv,
                           &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                           v9);
          if ( WorkerWindow >= 0 )
          {
            *(_OWORD *)(a1 + 156) = *(_OWORD *)a2;
            *(_QWORD *)(a1 + 144) = a3;
            *(_DWORD *)(a1 + 172) = a4;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)WorkerWindow;
}
