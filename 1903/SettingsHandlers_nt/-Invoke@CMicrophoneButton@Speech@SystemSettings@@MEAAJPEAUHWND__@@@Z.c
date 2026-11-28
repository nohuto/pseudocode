/*
 * XREFs of ?Invoke@CMicrophoneButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180128170
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Speech::CMicrophoneButton::Invoke(
        SystemSettings::Speech::CMicrophoneButton *this,
        HWND a2)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = a2;
  pExecInfo.lpVerb = (LPCWSTR)L"open";
  pExecInfo.fMask = 768;
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\msdt.exe";
  v3 = 0;
  pExecInfo.nShow = 1;
  pExecInfo.lpParameters = (LPCWSTR)L"/id SpeechDiagnosticCalibrate /ep SettingsApp /skip true";
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v3;
}
