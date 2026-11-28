/*
 * XREFs of ?DoGenericAsyncWork@CKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x18004C410
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800E8944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CKeyboardLayoutSelection *this)
{
  int v2; // eax
  SystemSettings::DataModel *ForegroundWindow; // rcx
  const unsigned __int16 *v4; // r8
  int v5; // [rsp+20h] [rbp-248h]
  HWND__ Buffer[132]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  memset_0(Buffer, 0, 0x20AuLL);
  v5 = *(_DWORD *)(*((_QWORD *)this + 32) + 48LL);
  v2 = StringCchPrintfW((wchar_t *)Buffer, 261LL, L"%s %d", L"ChangeKeyboardLayout", v5);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1017LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x18004C4C7LL);
  }
  ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
  SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, Buffer, v4);
}
