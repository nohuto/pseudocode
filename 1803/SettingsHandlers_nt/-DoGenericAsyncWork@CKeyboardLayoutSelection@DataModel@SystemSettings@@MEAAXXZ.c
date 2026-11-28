/*
 * XREFs of ?DoGenericAsyncWork@CKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x180035260
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800C1944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CKeyboardLayoutSelection *this)
{
  int v2; // eax
  SystemSettings::DataModel *ForegroundWindow; // rax
  const unsigned __int16 *v4; // r8
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-248h]
  HWND__ Buffer[132]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  try
  {
    memset_0(Buffer, 0, 0x20AuLL);
    v6 = *(_DWORD *)(*((_QWORD *)this + 32) + 48LL);
    v2 = StringCchPrintfW((wchar_t *)Buffer, 261LL, L"%s %d", L"ChangeKeyboardLayout", v6);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1008LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v2);
      JUMPOUT(0x180035311LL);
    }
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, Buffer, v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3F3,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      v5);
  }
}
