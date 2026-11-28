/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x18046C260
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x18046FAF0 (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 *     ?Mtc_GetLogoBackground@@YAJPEBGPEAK@Z @ 0x180470DB0 (-Mtc_GetLogoBackground@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT(
        __int64 a1)
{
  const wchar_t *v1; // rdi
  HWND *v2; // rsi
  unsigned int v4; // r9d
  LPARAM lParam; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(const wchar_t **)(a1 + 88);
  v2 = *(HWND **)(a1 + 72);
  LODWORD(lParam) = 0;
  if ( Mtc_GetLogoBackground(v1, (unsigned int *)&lParam) >= 0 && !PostMessageW(*v2, 0x409u, 0LL, (unsigned int)lParam) )
    ResultFromKnownLastError();
  CTransportControlsManager::_SanitizeAppLogoImage(
    *(CTransportControlsManager **)(a1 + 72),
    v1,
    *(tagSIZE *)(a1 + 80),
    v4);
  return 0LL;
}
