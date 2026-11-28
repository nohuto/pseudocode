/*
 * XREFs of ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x1802A97B4
 * Callers:
 *     BBPurgeAll @ 0x1802A98E4 (BBPurgeAll.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180213880 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetOneRecycleItem(struct IRecycle *a1, struct IShellItem **a2)
{
  __int64 (__fastcall *v4)(struct IRecycle *, __int64, __int64 *); // rbx
  void *v5; // rcx
  int v6; // edi
  PCWSTR *v7; // rbx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IRecycle *, __int64, __int64 *))(*(_QWORD *)a1 + 120LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v6 = v4(a1, 64LL, &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = CTCoAllocPolicy::Alloc(v5, 1, 0x20uLL, &pv);
    v7 = (PCWSTR *)pv;
    if ( v6 >= 0 )
    {
      v9 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID, int *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, pv, &v9)
        || v9 != 1 )
      {
        v6 = -2147467259;
      }
      else
      {
        v6 = SHCreateItemFromParsingName(v7[3], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
        UnInitDeletedItem((LPVOID *)v7);
      }
    }
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v6;
}
