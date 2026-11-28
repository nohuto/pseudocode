/*
 * XREFs of ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801CE770
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800912A4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z @ 0x1801CE480 (-s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread(LPVOID a1)
{
  const unsigned __int16 *v2; // r8
  bool v3; // zf
  LRESULT (__cdecl *v4)(HWND, UINT, WPARAM, LPARAM); // rax
  signed int LastError; // eax
  HWND v6; // rcx
  HWND hWndParent; // [rsp+60h] [rbp-A0h] BYREF
  WNDCLASSEXW v9; // [rsp+70h] [rbp-90h] BYREF
  MSG Msg; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR ClassName[80]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = L"SystemSettingsHandlerWorkerWindowMta-%p";
  if ( *((_DWORD *)a1 + 44) != 4096 )
    v2 = L"SystemSettingsHandlerWorkerWindowSta-%p";
  StringCchPrintfW((wchar_t *)ClassName, 80LL, v2, &_ImageBase);
  memset_0(&v9, 0, sizeof(v9));
  v9.cbSize = 80;
  v9.lpszClassName = ClassName;
  v9.style = 0x4000;
  v3 = *((_DWORD *)a1 + 44) == 4096;
  v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcSta;
  v9.hInstance = 0LL;
  if ( v3 )
    v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta;
  v9.lpfnWndProc = v4;
  if ( RegisterClassExW(&v9) )
  {
    SystemSettings::DataModel::CWorkerWindowSingleton::s_GetOwnerWindow(&hWndParent);
    *((_QWORD *)a1 + 21) = CreateWindowExW(0, ClassName, 0LL, 0x8000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, a1);
  }
  if ( *((_QWORD *)a1 + 21) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  *((_DWORD *)a1 + 48) = LastError;
  if ( LastError < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      204LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)(unsigned int)LastError);
    __debugbreak();
  }
  SetEvent(*((HANDLE *)a1 + 23));
  if ( *((int *)a1 + 48) >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  v6 = (HWND)*((_QWORD *)a1 + 21);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)a1 + 21) = 0LL;
  }
  UnregisterClassW(ClassName, 0LL);
  SetEvent(*((HANDLE *)a1 + 23));
  return 0LL;
}
