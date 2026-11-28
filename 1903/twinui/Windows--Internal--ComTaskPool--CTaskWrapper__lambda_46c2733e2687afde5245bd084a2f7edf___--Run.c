/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46c2733e2687afde5245bd084a2f7edf___::Run @ 0x18044B870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46c2733e2687afde5245bd084a2f7edf___::Run(
        __int64 a1)
{
  HHOOK v2; // rax
  HHOOK v3; // rbx
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  v2 = SetWindowsHookExW(13, HostAppEnvironment::s_LowLevelKeyboardProc, (HINSTANCE)&CLSID_OpenControlPanel, 0);
  v3 = v2;
  if ( v2 )
  {
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)(a1 + 16) + 24LL), &dwindex);
    LODWORD(v2) = UnhookWindowsHookEx(v3);
  }
  return (int)v2;
}
