/*
 * XREFs of ?SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x18017E250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180094E14 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Taskbar::WinXCommandPrompt::SetValue(
        SystemSettings::Taskbar::WinXCommandPrompt *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  void **v3; // r9
  unsigned int v5; // edi
  HRESULT v6; // ebx
  void *v7; // rcx
  void *v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int pvData; // [rsp+88h] [rbp+28h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)v16.Data4 = -2LL;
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
             (void *)0xCB,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v2);
  *(_QWORD *)&v16.Data1 = 0LL;
  if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
              (SystemSettings::DataModel *)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v16,
              v3) >= 0 )
  {
    v13 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)&v16.Data1 + 112LL))(*(_QWORD *)&v16.Data1, &v13) >= 0 )
    {
      v5 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v19) >= 0 )
      {
        do
        {
          if ( v5 >= v19 )
            break;
          punk = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 v5,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &punk);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v20);
            if ( v6 >= 0 )
            {
              if ( v20 )
              {
                ppvOut = 0LL;
                v6 = IUnknown_QueryService(
                       punk,
                       &IID_ILauncherTipContextMenu,
                       &GUID_5c616abc_7341_4100_950b_69f3b00f548c,
                       &ppvOut);
                if ( v6 >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
                  v14 = 0LL;
                  v6 = IUnknown_QueryService(
                         punk,
                         (const GUID *const)&SID_EdgeUi,
                         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                         &v14);
                  if ( v6 >= 0 )
                    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
                  v7 = v14;
                  if ( v14 )
                  {
                    v14 = 0LL;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
                  }
                }
                v8 = ppvOut;
                if ( ppvOut )
                {
                  ppvOut = 0LL;
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
                }
              }
            }
          }
          v9 = punk;
          if ( punk )
          {
            punk = 0LL;
            ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
          }
          ++v5;
        }
        while ( v6 >= 0 );
      }
    }
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = *(_QWORD *)&v16.Data1;
  if ( *(_QWORD *)&v16.Data1 )
  {
    *(_QWORD *)&v16.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
