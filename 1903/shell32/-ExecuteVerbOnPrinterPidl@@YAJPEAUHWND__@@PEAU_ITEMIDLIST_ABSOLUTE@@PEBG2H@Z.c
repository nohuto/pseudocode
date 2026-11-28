/*
 * XREFs of ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1801BAF44
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801BC230 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall ExecuteVerbOnPrinterPidl(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  unsigned int v9; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-A8h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = a3;
  pExecInfo.hwnd = a1;
  pExecInfo.lpParameters = a4;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a5 != 0 ? 268 : 1048588;
  pExecInfo.lpIDList = a2;
  v9 = 0;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v9;
}
