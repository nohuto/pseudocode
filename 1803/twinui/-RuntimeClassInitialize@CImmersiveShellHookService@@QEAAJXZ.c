/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18032E040
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18032D8AC (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 */

signed int __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  signed int result; // eax
  UINT v4; // eax
  UINT v5; // eax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 52) = v2;
  if ( v2 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v4 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    *((_DWORD *)this + 56) = v4;
    if ( v4 || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v5 = RegisterWindowMessageW(L"SysFrostedWindow");
      *((_DWORD *)this + 58) = v5;
      if ( v5 || (result = ResultFromKnownLastError(), result >= 0) )
      {
        if ( dword_18055D2A0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
        {
          Init_thread_header(&dword_18055D2A0);
          if ( dword_18055D2A0 == -1 )
          {
            qword_18055CE70 = 0LL;
            xmmword_18055CE60 = *(_OWORD *)&SID_ImmersiveShellHookService.Revision;
            qword_18055CE78 = 0LL;
            Init_thread_footer(&dword_18055D2A0);
          }
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellHookService *)((char *)this + 48),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18055CE60,
                 1LL);
      }
    }
  }
  return result;
}
