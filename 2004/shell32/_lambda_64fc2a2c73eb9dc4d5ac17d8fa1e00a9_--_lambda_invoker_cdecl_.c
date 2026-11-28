/*
 * XREFs of _lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_ @ 0x1802F3260
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802556C4 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_PlacesFldr_RestoreFavoritesThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_PlacesFldr_RestoreFavoritesThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
