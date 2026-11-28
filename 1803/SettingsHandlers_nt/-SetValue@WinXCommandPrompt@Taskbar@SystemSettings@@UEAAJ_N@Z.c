/*
 * XREFs of ?SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DF680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180007988 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Taskbar::WinXCommandPrompt::SetValue(
        SystemSettings::Taskbar::WinXCommandPrompt *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  void **v4; // r9
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rbx
  HRESULT v8; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  void *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  struct _GUID v13; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int pvData; // [rsp+88h] [rbp+28h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+30h] BYREF
  int v17; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)v13.Data4 = -2LL;
  pvData = a2 ^ 1;
  v2 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DontUsePowerShellOnWinX",
         4u,
         &pvData,
         4u);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             203LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v2);
  *(_QWORD *)&v13.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
              (SystemSettings::DataModel *)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v13,
              v4) >= 0 )
  {
    v10 = 0LL;
    v5 = *(_QWORD *)&v13.Data1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v10) >= 0 )
    {
      v6 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v16) >= 0 )
      {
        do
        {
          if ( v6 >= v16 )
            break;
          punk = 0LL;
          v7 = v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 v6,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &punk);
          if ( v8 >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v17);
            if ( v8 >= 0 )
            {
              if ( v17 )
              {
                ppvOut = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                v8 = IUnknown_QueryService(
                       punk,
                       &IID_ILauncherTipContextMenu,
                       &GUID_5c616abc_7341_4100_950b_69f3b00f548c,
                       &ppvOut);
                if ( v8 >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
                  v11 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
                  v8 = IUnknown_QueryService(
                         punk,
                         (const GUID *const)&SID_EdgeUi,
                         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                         &v11);
                  if ( v8 >= 0 )
                    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, 0LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          ++v6;
        }
        while ( v8 >= 0 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return 0LL;
}
