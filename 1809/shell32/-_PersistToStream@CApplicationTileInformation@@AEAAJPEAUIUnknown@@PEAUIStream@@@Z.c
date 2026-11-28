/*
 * XREFs of ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1803E2B04
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x1803E2BCC (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     SafeSaveToStream @ 0x1804ECA0C (SafeSaveToStream.c)
 */

__int64 __fastcall CApplicationTileInformation::_PersistToStream(
        const wchar_t **this,
        struct IUnknown *a2,
        struct IStream *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&TileManagement_AppTileInfo_CommitShortcut_Start, this[7]);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = SafeSaveToStream(v9, a3);
    if ( v7 < 0 )
      *((_DWORD *)this + 34) = 8;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v6, &TileManagement_AppTileInfo_CommitShortcut_Stop, (unsigned int)v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return (unsigned int)v7;
}
