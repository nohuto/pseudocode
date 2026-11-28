/*
 * XREFs of sub_180517CF4 @ 0x180517CF4
 * Callers:
 *     sub_1802665B0 @ 0x1802665B0 (sub_1802665B0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180517CF4(IUnknown *a1, void *a2)
{
  HRESULT v2; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+10h] BYREF

  pv = a2;
  v2 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pv);
  if ( v2 >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = pv;
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      v2 = 0;
    else
      v2 = sub_180036360();
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
