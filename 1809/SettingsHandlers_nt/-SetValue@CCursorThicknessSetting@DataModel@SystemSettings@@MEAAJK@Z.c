/*
 * XREFs of ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800BD060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800BCA54 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CoCreateInstanceAsSystem @ 0x1802092A4 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::SetValue(RTL_SRWLOCK *this, PVOID pvParam)
{
  unsigned int v2; // edi
  unsigned int Error; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = (unsigned int)pvParam;
  Error = 0;
  if ( !SystemParametersInfoW(0x2007u, 0, (PVOID)(unsigned int)pvParam, 3u) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_9;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = CoCreateInstanceAsSystem(v6, v5, &v12);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 438LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      v8,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int))(*(_QWORD *)v12 + 48LL))(
         v12,
         L"Accessibility",
         L"CaretWidth",
         v2,
         1);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 445LL;
    goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_9:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return Error;
}
