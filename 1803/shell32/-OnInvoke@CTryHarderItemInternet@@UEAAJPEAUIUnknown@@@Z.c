/*
 * XREFs of ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x1801D8630
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1801D2ADC (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x1801D9B0C (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::OnInvoke(CTryHarderItemInternet *this, struct IUnknown *a2)
{
  HRESULT WordWheelText; // ebx
  __int64 v4; // rcx
  WCHAR *v5; // rdi
  bool v6; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchOut[2]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszOut[264]; // [rsp+B8h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McTemplateU0((__int64)this, &ShellTraceId_TryHarder_Internet_Rollover_Start);
  WordWheelText = 0;
  if ( *((_DWORD *)this + 6) == 6 || (unsigned int)IsValidOpenSearchTemplate(*((PCWSTR *)this + 9)) )
  {
    v5 = 0LL;
    v6 = *((_DWORD *)this + 6) == 8;
    *(_QWORD *)pcchOut = 0LL;
    if ( v6 )
    {
      WordWheelText = CTryHarderItemInternet::_GetWordWheelText(this, (unsigned __int16 **)pcchOut);
      if ( WordWheelText < 0 )
        goto LABEL_14;
      v5 = *(WCHAR **)pcchOut;
    }
    pcchOut[0] = 260;
    WordWheelText = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
    if ( WordWheelText >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = pszOut;
      if ( v5 )
        pExecInfo.lpParameters = v5;
      else
        pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 9);
      pExecInfo.nShow = 1;
      WordWheelText = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
    CoTaskMemFree(v5);
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McTemplateU0(v4, &ShellTraceId_TryHarder_Internet_Rollover_Stop);
  return (unsigned int)WordWheelText;
}
