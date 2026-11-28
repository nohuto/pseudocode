/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180060BCC
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180060AD0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007ACD0 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 * Callees:
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    SetLastError_0(LastError);
  }
  *a1 = a2;
}
