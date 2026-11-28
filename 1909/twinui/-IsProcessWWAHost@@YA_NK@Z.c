/*
 * XREFs of ?IsProcessWWAHost@@YA_NK@Z @ 0x1803A9EA0
 * Callers:
 *     ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x1803AA5AC (-_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180133560 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

bool __fastcall IsProcessWWAHost(DWORD dwProcessId)
{
  HANDLE v1; // rax
  bool v2; // bl
  signed int v3; // eax
  HANDLE hProcess[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ImageFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(hProcess, (__int64)v1);
  v2 = 0;
  if ( hProcess[0] )
  {
    v3 = K32GetProcessImageFileNameW(hProcess[0], ImageFileName, 0x104u) - 11;
    if ( v3 >= 0 && (v3 <= 0 || *((_WORD *)&hProcess[1] + v3 + 3) == 92) )
      v2 = _wcsicmp((const wchar_t *)&ImageFileName[v3], L"WWAHost.exe") == 0;
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(hProcess);
  return v2;
}
