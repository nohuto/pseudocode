/*
 * XREFs of ?CloseInterruptHandle@FileSystemInterruptSource@@UEAAJXZ @ 0x18027DB00
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005FF38 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180216E90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

__int64 __fastcall FileSystemInterruptSource::CloseInterruptHandle(void **this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 20,
    0LL);
  v3 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   v2,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    v4 = *((_DWORD *)this + 34);
    v10 = 0;
    v6 = v4;
    v9 = 4;
    v8 = &v6;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_180616B95,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return 0LL;
}
