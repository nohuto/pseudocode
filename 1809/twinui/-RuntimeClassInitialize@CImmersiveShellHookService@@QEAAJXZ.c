/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18008C958
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008C8C4 (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 */

signed int __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  signed int result; // eax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 52) = v2;
  if ( v2 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v3 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    *((_DWORD *)this + 56) = v3;
    if ( v3 || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v4 = RegisterWindowMessageW(L"SysFrostedWindow");
      *((_DWORD *)this + 58) = v4;
      if ( v4 || (result = ResultFromKnownLastError(), result >= 0) )
      {
        if ( dword_1805AD9C8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                           + (unsigned int)tls_index)
                                         + 64LL) )
        {
          Init_thread_header(&dword_1805AD9C8);
          if ( dword_1805AD9C8 == -1 )
          {
            qword_1805A7FF0 = 0LL;
            xmmword_1805A7FE0 = *(_OWORD *)&SID_ImmersiveShellHookService.Revision;
            qword_1805A7FF8 = 0LL;
            Init_thread_footer(&dword_1805AD9C8);
          }
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellHookService *)((char *)this + 48),
                 (__int64)&xmmword_1805A7FE0,
                 1uLL);
      }
    }
  }
  return result;
}
