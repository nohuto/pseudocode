/*
 * XREFs of ?OnBroken@FileSystemInterruptSource@@UEAAJXZ @ 0x1802572F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _SCNGetWindow @ 0x180095FA4 (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::OnBroken(FileSystemInterruptSource *this)
{
  const struct _TlgProvider_t *v2; // rcx
  int v3; // eax
  HWND v4; // rax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<FileExplorerLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
  {
    v3 = *((_DWORD *)this + 30);
    v10 = 0;
    v6 = v3;
    v8 = &v6;
    v9 = 4;
    TlgWrite(v2, &unk_1805ED26D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = (HWND)SCNGetWindow(0);
  if ( v4 )
    PostMessageW(v4, 0x40Cu, *((unsigned int *)this + 30), 0LL);
  return 0LL;
}
