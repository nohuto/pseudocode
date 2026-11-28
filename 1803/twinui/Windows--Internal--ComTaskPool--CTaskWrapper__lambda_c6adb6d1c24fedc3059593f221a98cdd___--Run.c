/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6adb6d1c24fedc3059593f221a98cdd___::Run @ 0x1803E6650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6adb6d1c24fedc3059593f221a98cdd___::Run(
        __int64 a1)
{
  HHOOK v2; // rax
  HHOOK v3; // rbx
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  v2 = SetWindowsHookExW(13, HostAppEnvironment::s_LowLevelKeyboardProc, (HINSTANCE)&_ImageBase, 0);
  v3 = v2;
  if ( v2 )
  {
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)(a1 + 16) + 24LL), &dwindex);
    LODWORD(v2) = UnhookWindowsHookEx(v3);
  }
  return (int)v2;
}
