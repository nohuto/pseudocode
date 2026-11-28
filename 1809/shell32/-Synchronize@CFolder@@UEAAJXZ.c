/*
 * XREFs of ?Synchronize@CFolder@@UEAAJXZ @ 0x180502650
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CFolder::Synchronize(CFolder *this)
{
  unsigned int v2; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v2 = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.lpIDList = (void *)*((_QWORD *)this + 16);
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return v2;
}
