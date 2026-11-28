/*
 * XREFs of IconCacheRestore @ 0x1800911AC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheRestore @ 0x18008F110 (SHELL32_IconCacheRestore.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005BED0 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005BF6C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005C080 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005C0C0 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x18005DAEC (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18005DB4C (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800904E4 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x1800912FC (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x180091364 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1801F801C (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

_BOOL8 __fastcall IconCacheRestore(unsigned int a1)
{
  BOOL v2; // ebx
  int v3; // edi
  unsigned int v4; // edx
  CIconCache *v5; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[40]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v9,
    (__int64)"LoadCache");
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v9);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67)
    && (int)GetIconCachePath(pszFile, v4) >= 0
    && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) < 0
      || !(unsigned int)_ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      || (int)CIconCache::ReadLocations(v5, ppstm) < 0
      || (int)CIconCache::SetImageListSize(v5) < 0 )
    {
      v3 = -2147467259;
      CIconCache::ResetContent(v5);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    v2 = v3 >= 0;
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9, v3);
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v9);
  return v2;
}
