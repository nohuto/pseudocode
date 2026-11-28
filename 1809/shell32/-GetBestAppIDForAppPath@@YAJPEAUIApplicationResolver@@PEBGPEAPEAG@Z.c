/*
 * XREFs of ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x180002354
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x180001870 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetBestAppIDForAppPath(
        struct IApplicationResolver *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v6; // ebx
  HRESULT v8; // eax
  int v9; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationResolver *, const unsigned __int16 *, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 72LL))(
         a1,
         a2,
         0LL,
         a3);
  if ( v6 < 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IApplicationResolver *, void *))(*(_QWORD *)a1 + 80LL))(a1, ppv);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        v8 = CoCreateInstance(
               &GUID_f6b7425e_af10_984f_9dd7_f14816179e2c,
               0LL,
               3u,
               &GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2,
               &v11);
        v6 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (unsigned int)"shell\\shell32\\appresolverexports.cpp",
            (const char *)(unsigned int)v8,
            v9);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
          return (unsigned int)v6;
        }
        v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               0LL,
               0LL,
               a3);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
