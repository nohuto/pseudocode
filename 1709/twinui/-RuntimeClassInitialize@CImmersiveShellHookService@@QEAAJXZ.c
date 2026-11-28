/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18002D578
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF970 (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

HRESULT __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  HRESULT result; // eax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  this->_shellHookMessage = v2;
  if ( v2 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v3 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    this->_updateAppIDMsg = v3;
    if ( v3 || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v4 = RegisterWindowMessageW(L"SysFrostedWindow");
      this->_frostWindowMsg = v4;
      if ( v4 || (result = ResultFromKnownLastError(), result >= 0) )
      {
        if ( dword_180636840 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
        {
          Init_thread_header(&dword_180636840);
          if ( dword_180636840 == -1 )
          {
            s_rgServices_3[0].punk = 0LL;
            s_rgServices_3[0].guidService = *(_GUID *)&SID_ImmersiveShellHookService.Revision;
            *(_QWORD *)&s_rgServices_3[0].dwCookie = 0LL;
            Init_thread_footer(&dword_180636840);
          }
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
                 s_rgServices_3,
                 1u);
      }
    }
  }
  return result;
}
