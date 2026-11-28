/*
 * XREFs of ?IsProcessWWAHost@@YA_NK@Z @ 0x1803AAEC0
 * Callers:
 *     ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x1803AB5CC (-_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

bool __fastcall IsProcessWWAHost(DWORD dwProcessId)
{
  unsigned __int8 *v1; // rax
  bool v2; // bl
  signed int v3; // eax
  CAutoHandle<void *> shProcess; // [rsp+20h] [rbp-238h] BYREF
  WCHAR szProcessName[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v1);
  v2 = 0;
  if ( shProcess._obj )
  {
    v3 = K32GetProcessImageFileNameW(shProcess._obj, szProcessName, 0x104u) - 11;
    if ( v3 >= 0 && (v3 <= 0 || szProcessName[v3 - 1] == 92) )
      v2 = _wcsicmp(&szProcessName[v3], L"WWAHost.exe") == 0;
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
  return v2;
}
