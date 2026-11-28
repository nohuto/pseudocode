/*
 * XREFs of _lambda_f3e67fc05275d420515d77cc2797670f_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180057498
 * Callers:
 *     wil::details::CallAndHandleErrorsWithReturnType_void__lambda_f3e67fc05275d420515d77cc2797670f__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x180056690 (wil--details--CallAndHandleErrorsWithReturnType_void__lambda_f3e67fc05275d420515d77cc2797670f__-.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180057F28 (--$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Displ.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18005916C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@In.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_f3e67fc05275d420515d77cc2797670f_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
        SystemSettings::DataModel::CSettingBase **a1,
        int a2,
        __int64 a3)
{
  unsigned int v5; // esi
  const char *v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  unsigned int i; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // esi
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  SystemSettings::DataModel::CSettingBase *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  HSTRING string; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+48h] [rbp-30h] BYREF
  __int64 v27; // [rsp+50h] [rbp-28h]
  __int64 v28; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v30; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+20h] BYREF

  v28 = -2LL;
  try
  {
    v5 = 0;
    LODWORD(v27) = 0;
    if ( a2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)a2);
    }
    else
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
        *a1,
        &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
        &v24);
      v7 = v24;
      if ( !v24 )
      {
LABEL_42:
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        return;
      }
      wil::GetActivationFactory<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics>(&v26);
      v31 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 56LL))(a3, &v31);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
        for ( i = 0; i < v31; ++i )
        {
          v21 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, i, &v21);
          if ( v11 >= 0 )
          {
            string = 0LL;
            v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, &string);
            if ( v12 >= 0 )
            {
              v23 = 0LL;
              v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, string, &v23);
              if ( v13 >= 0 )
              {
                v14 = v23;
                v25 = 0LL;
                v15 = v5 | 1;
                LODWORD(v27) = v15;
                v16 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement *> *>(v23);
                if ( v16 >= 0 )
                  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v25);
                v17 = retaddr;
                if ( v16 < 0 )
                  goto LABEL_46;
                v18 = v25;
                v25 = 0LL;
                v27 = v18;
                v5 = v15 & 0xFFFFFFFE;
                v30 = 0;
                v19 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 128LL))(v18, &v30);
                if ( v19 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xFA,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                    (const char *)(unsigned int)v19);
                if ( v30 )
                {
                  v20 = a1[1];
                  if ( !*((_BYTE *)v20 + 304) )
                  {
                    *((_BYTE *)v20 + 304) = 1;
                    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1[1], L"IsApplicable");
                    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1[1], L"TargetPageURI");
                    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1[1], L"TargetPageDescription");
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                    if ( v23 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                    if ( string )
                      WindowsDeleteString(string);
                    if ( v21 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                    if ( v26 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                    if ( v24 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                    return;
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xF6,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                  (const char *)(unsigned int)v13);
              }
              if ( v23 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xF3,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                (const char *)(unsigned int)v12);
            }
            if ( string )
              WindowsDeleteString(string);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF0,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)v11);
          }
          if ( v21 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v7 = v24;
        goto LABEL_42;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0xEB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)v8);
LABEL_46:
    wil::details::in1diag3::Throw_Hr(
      v17,
      (void *)0x63A,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      (const char *)(unsigned int)v16);
    JUMPOUT(0x180057858LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      v6);
  }
}
