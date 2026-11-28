/*
 * XREFs of ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801693F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017614 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z @ 0x18016922C (-s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread(LPVOID a1)
{
  const unsigned __int16 *v2; // r8
  bool v3; // zf
  LRESULT (__cdecl *v4)(HWND, UINT, WPARAM, LPARAM); // rax
  unsigned __int64 v5; // r9
  signed int LastError; // eax
  HWND v7; // rcx
  HWND hWndParent; // [rsp+60h] [rbp-A0h] BYREF
  WNDCLASSEXW v10; // [rsp+70h] [rbp-90h] BYREF
  MSG Msg; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR ClassName[80]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = L"SystemSettingsHandlerWorkerWindowSta-%p";
  if ( *((_DWORD *)a1 + 44) == 4096 )
    v2 = L"SystemSettingsHandlerWorkerWindowMta-%p";
  StringCchPrintfW((wchar_t *)ClassName, 80LL, v2, &_ImageBase);
  memset_0(&v10, 0, sizeof(v10));
  v10.cbSize = 80;
  v10.lpszClassName = ClassName;
  v10.style = 0x4000;
  v3 = *((_DWORD *)a1 + 44) == 4096;
  v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcSta;
  v10.hInstance = 0LL;
  if ( v3 )
    v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta;
  v10.lpfnWndProc = v4;
  if ( RegisterClassExW(&v10) )
  {
    SystemSettings::DataModel::CWorkerWindowSingleton::s_GetOwnerWindow(&hWndParent);
    *((_QWORD *)a1 + 21) = CreateWindowExW(0, ClassName, 0LL, 0x8000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, a1);
  }
  if ( *((_QWORD *)a1 + 21) )
  {
    v5 = 0LL;
  }
  else
  {
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = (unsigned int)LastError;
  }
  *((_DWORD *)a1 + 48) = v5;
  if ( (v5 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xCC,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)v5);
    JUMPOUT(0x18016961DLL);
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
  v7 = (HWND)*((_QWORD *)a1 + 21);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)a1 + 21) = 0LL;
  }
  UnregisterClassW(ClassName, 0LL);
  SetEvent(*((HANDLE *)a1 + 23));
  return 0LL;
}
