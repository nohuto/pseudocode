/*
 * XREFs of ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1801EB078
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804270D0 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsPathUnderRecycleBin(struct IRecycleBinManager *a1, const unsigned __int16 *a2, int *a3)
{
  int v3; // ebx
  unsigned int v6; // edi
  HRESULT v7; // eax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  *a3 = 0;
  ppv = 0LL;
  v6 = 0;
  if ( a1
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv),
        v7 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv),
        a1 = (struct IRecycleBinManager *)ppv,
        v6 = v7,
        v7 >= 0) )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(struct IRecycleBinManager *, const unsigned __int16 *, _QWORD))(*(_QWORD *)a1 + 112LL))(
                   a1,
                   a2,
                   0LL) == 0;
    *a3 = v3;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
