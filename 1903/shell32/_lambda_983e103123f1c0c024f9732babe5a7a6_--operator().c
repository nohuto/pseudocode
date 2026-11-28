/*
 * XREFs of _lambda_983e103123f1c0c024f9732babe5a7a6_::operator() @ 0x1803C65D0
 * Callers:
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C60B0 (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180041450 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18009EC0C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801F4464 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z @ 0x1803A72A0 (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z.c)
 *     ?GetLastSyncStatus@CFilePlaceholder@@AEAAJPEAKPEAPEAG@Z @ 0x1803C76E8 (-GetLastSyncStatus@CFilePlaceholder@@AEAAJPEAKPEAPEAG@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C7C44 (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x1803C891C (-ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_983e103123f1c0c024f9732babe5a7a6_::operator()(__int64 **a1)
{
  HANDLE FileW; // rax
  const char *v3; // r9
  char v5; // al
  const char *v6; // r9
  wil::details *v7; // rbx
  void *v8; // rdx
  unsigned int LastError; // edi
  int v10; // eax
  unsigned int v11; // ebp
  void **v12; // rdi
  int LastSyncStatus; // eax
  wil::details *v14; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FileW = CreateFileW((LPCWSTR)*a1[1], 0, 7u, 0LL, 3u, 0x40000000u, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)*a1 + 102,
    FileW);
  if ( (((*a1)[102] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2AE,
             (__int64)"shell\\shell32\\fileplaceholder.cpp",
             v3);
  CloudFilesTelemetry::CloudDownloadAndGo::ShellInitiatedHydration((CloudFilesTelemetry::CloudDownloadAndGo *)a1[2]);
  v14 = 0LL;
  v5 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
         &v14,
         1,
         0LL);
  v7 = v14;
  if ( v5 )
  {
    memset_0(*a1 + 103, 0, 0x20uLL);
    (*a1)[106] = (__int64)v7;
    LastError = CfHydratePlaceholder((*a1)[102], *a1[3], *a1[4], 0LL, *a1 + 103);
    if ( (int)(LastError + 0x80000000) < 0 || LastError == -2147023899 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::operator=(*a1 + 99, *a1[5]);
      v10 = CFilePlaceholder::ListenForHydrationProgress((CFilePlaceholder *)*a1);
      LastError = -2147023901;
      v11 = v10;
      if ( v10 != -2147023901 )
      {
        if ( v10 >= 0 )
        {
          LastError = 0;
        }
        else
        {
          v12 = (void **)a1[7];
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v12,
            0LL);
          LastSyncStatus = CFilePlaceholder::GetLastSyncStatus(
                             (CFilePlaceholder *)*a1,
                             (unsigned int *)a1[6],
                             (unsigned __int16 **)v12);
          if ( LastSyncStatus < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              709LL,
              (__int64)"shell\\shell32\\fileplaceholder.cpp",
              (const char *)(unsigned int)LastSyncStatus);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C7,
            (__int64)"shell\\shell32\\fileplaceholder.cpp",
            (const char *)v11);
          LastError = v11;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BA,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)LastError);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2B4,
                  (__int64)"shell\\shell32\\fileplaceholder.cpp",
                  v6);
  }
  if ( v7 )
    wil::details::CloseHandle(v7, v8);
  return LastError;
}
