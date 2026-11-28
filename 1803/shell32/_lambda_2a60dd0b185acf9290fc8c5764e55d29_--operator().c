/*
 * XREFs of _lambda_2a60dd0b185acf9290fc8c5764e55d29_::operator() @ 0x180360CCC
 * Callers:
 *     _lambda_9fa44027ecd3dd1341888555ee9358b4_::operator() @ 0x180361230 (_lambda_9fa44027ecd3dd1341888555ee9358b4_--operator().c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18004B604 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18009C954 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801AA800 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1801FA038 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 *     ?GetLastSyncStatus@CFilePlaceholder@@AEAAKXZ @ 0x1803623C0 (-GetLastSyncStatus@CFilePlaceholder@@AEAAKXZ.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18036286C (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x1803634B0 (-ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_2a60dd0b185acf9290fc8c5764e55d29_::operator()(__int64 **a1)
{
  HANDLE FileW; // rax
  const char *v3; // r9
  __int64 v4; // rcx
  char v6; // al
  const char *v7; // r9
  wil::details *v8; // rbx
  void *v9; // rdx
  unsigned int LastError; // edi
  int v11; // eax
  unsigned int v12; // ebp
  wil::details *v13; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FileW = CreateFileW((LPCWSTR)*a1[1], 0, 7u, 0LL, 3u, 0x40000000u, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)*a1 + 102,
    FileW);
  v4 = (*a1)[102];
  if ( ((v4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2B1,
             (__int64)"shell\\shell32\\fileplaceholder.cpp",
             v3);
  CfSetCorrelationVector(v4, a1[2]);
  CloudFilesTelemetry::CloudDownloadAndGo::ShellInitiatedHydration((CloudFilesTelemetry::CloudDownloadAndGo *)a1[3]);
  v13 = 0LL;
  v6 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
         &v13,
         1);
  v8 = v13;
  if ( v6 )
  {
    memset_0(*a1 + 103, 0, 0x20uLL);
    (*a1)[106] = (__int64)v8;
    LastError = CfHydratePlaceholder((*a1)[102], *a1[4], *a1[5], 0LL, *a1 + 103);
    if ( (int)(LastError + 0x80000000) < 0 || LastError == -2147023899 )
    {
      Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(*a1 + 99, *a1[6]);
      v11 = CFilePlaceholder::ListenForHydrationProgress((CFilePlaceholder *)*a1);
      LastError = -2147023901;
      v12 = v11;
      if ( v11 != -2147023901 )
      {
        if ( v11 >= 0 )
        {
          LastError = 0;
        }
        else
        {
          *(_DWORD *)a1[7] = CFilePlaceholder::GetLastSyncStatus((CFilePlaceholder *)*a1);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2CB,
            (__int64)"shell\\shell32\\fileplaceholder.cpp",
            (const char *)v12);
          LastError = v12;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)LastError);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2B8,
                  (__int64)"shell\\shell32\\fileplaceholder.cpp",
                  v7);
  }
  if ( v8 )
    wil::details::CloseHandle(v8, v9);
  return LastError;
}
