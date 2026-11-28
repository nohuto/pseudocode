/*
 * XREFs of GetStartupInfoW @ 0x18006E7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall GetStartupInfoW(LPSTARTUPINFOW lpStartupInfo)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r8
  DWORD WindowFlags; // ecx

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  lpStartupInfo->cb = 104;
  lpStartupInfo->lpReserved = ProcessParameters->ShellInfo.Buffer;
  lpStartupInfo->lpDesktop = ProcessParameters->DesktopInfo.Buffer;
  lpStartupInfo->lpTitle = ProcessParameters->WindowTitle.Buffer;
  lpStartupInfo->dwX = ProcessParameters->StartingX;
  lpStartupInfo->dwY = ProcessParameters->StartingY;
  lpStartupInfo->dwXSize = ProcessParameters->CountX;
  lpStartupInfo->dwYSize = ProcessParameters->CountY;
  lpStartupInfo->dwXCountChars = ProcessParameters->CountCharsX;
  lpStartupInfo->dwYCountChars = ProcessParameters->CountCharsY;
  lpStartupInfo->dwFillAttribute = ProcessParameters->FillAttribute;
  WindowFlags = ProcessParameters->WindowFlags;
  lpStartupInfo->dwFlags = WindowFlags;
  lpStartupInfo->wShowWindow = ProcessParameters->ShowWindowFlags;
  lpStartupInfo->cbReserved2 = ProcessParameters->RuntimeData.Length;
  lpStartupInfo->lpReserved2 = (LPBYTE)ProcessParameters->RuntimeData.Buffer;
  if ( (WindowFlags & 0x700) != 0 )
  {
    lpStartupInfo->hStdInput = ProcessParameters->StandardInput;
    lpStartupInfo->hStdOutput = ProcessParameters->StandardOutput;
    lpStartupInfo->hStdError = ProcessParameters->StandardError;
  }
}
