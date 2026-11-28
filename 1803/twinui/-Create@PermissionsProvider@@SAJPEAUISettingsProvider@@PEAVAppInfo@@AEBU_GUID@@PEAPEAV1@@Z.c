/*
 * XREFs of ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803F0494
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803EFE34 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1803F0614 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall PermissionsProvider::Create(
        struct ISettingsProvider *a1,
        struct AppInfo *a2,
        const struct _GUID *a3,
        CAgileObjectContainer ***a4)
{
  CAgileObjectContainer **v8; // rax
  CAgileObjectContainer **v9; // rbx
  signed int v10; // edi

  *a4 = 0LL;
  v8 = (CAgileObjectContainer **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    v8[5] = 0LL;
    v8[6] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = PermissionsProvider::Initialize((PermissionsProvider *)v9, a1, a2, a3);
    if ( v10 >= 0 )
    {
LABEL_8:
      *a4 = v9;
      return (unsigned int)v10;
    }
    CoTaskMemFree(v9[5]);
    CoTaskMemFree(v9[6]);
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(v9 + 1);
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(v9);
    operator delete(v9);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
