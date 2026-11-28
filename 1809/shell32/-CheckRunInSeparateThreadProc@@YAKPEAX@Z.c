/*
 * XREFs of ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x18023D410
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRunInSeparateThreadProc(HWND a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // esi
  HWND DlgItem; // rax
  UINT v6; // r8d
  BOOL v7; // ebx
  LPWSTR ArgsW; // rax
  HWND v9; // rax
  LONG_PTR WindowLongPtrW; // rax
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r8
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  DWORD BinaryType; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR String[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR Buffer[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_RunDialog_CheckRunInSeparateThread_Start, a3);
  v4 = SHCoInitialize();
  while ( g_bCheckRunInSep )
  {
    WaitForSingleObject(g_hCheckNow, 0xFFFFFFFF);
    ResetEvent(g_hCheckNow);
    if ( !g_bCheckRunInSep )
      break;
    String[0] = 0;
    Buffer[0] = 0;
    DlgItem = GetDlgItem(a1, 12298);
    GetWindowTextW(DlgItem, String, 261);
    PathRemoveBlanksW(String);
    if ( PathIsNetworkPathW(String) )
      goto LABEL_6;
    if ( !(unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
    {
      ArgsW = PathGetArgsW(String);
      if ( *ArgsW )
        *(ArgsW - 1) = 0;
      PathUnquoteSpacesW(String);
    }
    if ( String[0]
      && ((SHExpandEnvironmentStringsW(String, pszPath, 261LL), PathIsNetworkPathW(pszPath))
       || SearchPathW(0LL, pszPath, L".EXE", 0x105u, Buffer, &FilePart) - 1 <= 0x103
       && GetBinaryTypeW(Buffer, &BinaryType)
       && BinaryType == 2) )
    {
LABEL_6:
      v6 = 0;
      v7 = 1;
    }
    else
    {
      v7 = 0;
      v6 = 1;
    }
    CheckDlgButton(a1, 12306, v6);
    v9 = GetDlgItem(a1, 12306);
    EnableWindow(v9, v7);
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
    if ( WindowLongPtrW )
    {
      v11 = *(_DWORD *)(WindowLongPtrW + 56);
      if ( v7 )
        v12 = v11 | 0x10;
      else
        v12 = v11 & 0xFFFFFFEF;
      *(_DWORD *)(WindowLongPtrW + 56) = v12;
    }
  }
  CloseHandle(g_hCheckNow);
  g_hCheckNow = 0LL;
  if ( !v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v13, (__int64)&ShellTask_RunDialog_CheckRunInSeparateThread_Stop, v14);
  return 0LL;
}
