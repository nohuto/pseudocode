/*
 * XREFs of ?CloseInterruptHandle@FileSystemInterruptSource@@UEAAJXZ @ 0x180256890
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180068E60 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::CloseInterruptHandle(void **this)
{
  __int64 v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 20,
    0LL);
  v3 = (const struct _TlgProvider_t *)wil::details::static_lazy<FileExplorerLogging>::get(
                                        v2,
                                        (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *((_DWORD *)this + 34);
    v10 = 0;
    v6 = v4;
    v8 = &v6;
    v9 = 4;
    TlgWrite(v3, &unk_1805ED1A9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
