/*
 * XREFs of ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x1801F49D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRunInSeparateThreadProc(HWND a1)
{
  HRESULT v2; // esi
  HWND DlgItem; // rax
  UINT v4; // r8d
  BOOL v5; // ebx
  LPWSTR ArgsW; // rax
  HWND v7; // rax
  LONG_PTR WindowLongPtrW; // rax
  int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  DWORD BinaryType; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR String[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR Buffer[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_RunDialog_CheckRunInSeparateThread_Start);
  v2 = SHCoInitialize();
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
      v4 = 0;
      v5 = 1;
    }
    else
    {
      v5 = 0;
      v4 = 1;
    }
    CheckDlgButton(a1, 12306, v4);
    v7 = GetDlgItem(a1, 12306);
    EnableWindow(v7, v5);
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
    if ( WindowLongPtrW )
    {
      v9 = *(_DWORD *)(WindowLongPtrW + 56);
      if ( v5 )
        v10 = v9 | 0x10;
      else
        v10 = v9 & 0xFFFFFFEF;
      *(_DWORD *)(WindowLongPtrW + 56) = v10;
    }
  }
  CloseHandle(g_hCheckNow);
  g_hCheckNow = 0LL;
  if ( !v2 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v11, &ShellTask_RunDialog_CheckRunInSeparateThread_Stop);
  return 0LL;
}
