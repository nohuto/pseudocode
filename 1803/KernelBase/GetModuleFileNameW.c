/*
 * XREFs of GetModuleFileNameW @ 0x180054740
 * Callers:
 *     BasePrepareReasonContext @ 0x180005750 (BasePrepareReasonContext.c)
 *     GetModuleFileNameA @ 0x180054620 (GetModuleFileNameA.c)
 *     _wsetargv @ 0x18007AEA8 (_wsetargv.c)
 *     SetLocaleInfoW @ 0x1800B03F0 (SetLocaleInfoW.c)
 *     NlsEventDataDescCreate @ 0x1800B8050 (NlsEventDataDescCreate.c)
 *     GetInstalledMUILanguages @ 0x1800E1D5C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetModuleFileNameW(HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v3; // esi
  int DllFullName; // eax
  int v5; // edi
  __int64 v6; // rbx
  NTSTATUS v8; // ecx
  _UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  if ( ((unsigned __int8)hModule & 3) != 0 )
  {
    v8 = -1073741515;
LABEL_9:
    BaseSetLastNTError(v8);
    return 0;
  }
  if ( !nSize )
  {
    v8 = -1073741789;
    goto LABEL_9;
  }
  v9.Buffer = lpFilename;
  v3 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v3 = nSize;
  v9.MaximumLength = 2 * v3 - 2;
  DllFullName = LdrGetDllFullName(hModule, &v9);
  v5 = DllFullName;
  v6 = v9.Length >> 1;
  v9.Buffer[v6] = 0;
  if ( DllFullName < 0 )
  {
    BaseSetLastNTError(DllFullName);
    if ( v5 == -1073741789 )
      LODWORD(v6) = v3;
  }
  else
  {
    RtlSetLastWin32Error(0);
  }
  return v6;
}
