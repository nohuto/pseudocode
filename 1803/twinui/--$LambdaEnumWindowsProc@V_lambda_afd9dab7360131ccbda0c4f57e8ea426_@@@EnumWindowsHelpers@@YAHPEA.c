/*
 * XREFs of ??$LambdaEnumWindowsProc@V_lambda_afd9dab7360131ccbda0c4f57e8ea426_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180014E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_afd9dab7360131ccbda0c4f57e8ea426_>(
        HWND a1,
        __int64 a2)
{
  HANDLE PropW; // rax
  WCHAR ClassName[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( GetClassNameW(a1, ClassName, 256) <= 0
    || !IsWindowVisible(a1)
    || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    return 1LL;
  }
  PropW = GetPropW(a1, L"TaskbarMonitor");
  if ( !PropW || *(HANDLE *)(a2 + 8) != PropW )
    return 1LL;
  **(_QWORD **)a2 = a1;
  return 0LL;
}
