/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_900d0d1139b304fce84d2c32c5c2bf83___::Run @ 0x18036FCD0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

BOOL Windows::Internal::ComTaskPool::CTaskWrapper__lambda_900d0d1139b304fce84d2c32c5c2bf83___::Run()
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 67109632;
  pExecInfo.lpFile = (LPCWSTR)L"https://go.microsoft.com/fwlink/?LinkId=624559";
  pExecInfo.nShow = 1;
  return ShellExecuteExW(&pExecInfo);
}
