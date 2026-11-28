/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___::Run @ 0x180308970
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180308680 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___::Run(
        __int64 a1)
{
  HWND v2; // rcx
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
    *(FullscreenCXHExperienceManagerBase **)(a1 + 16),
    *(HWND__ **)(a1 + 32));
  v2 = *(HWND *)(*(_QWORD *)(a1 + 16) + 240LL);
  if ( v2 )
    ShowWindow(v2, 4);
  return CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, *(LPHANDLE *)(a1 + 24), &dwindex);
}
