/*
 * XREFs of ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804F6B40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18002C298 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetItemFromObject @ 0x1800BE060 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804244D0 (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::Initialize(
        struct _GUID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT v5; // edi
  __int64 v6; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetItemFromObject(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CManageLibraryLocationBase::Initialize((CManageLibraryLocationBase *)&this[-25], (struct IShellItem *)ppv);
    if ( v5 >= 0 )
    {
      GetKnownFolderId((struct IShellItem *)ppv, this + 3, v6);
      *(_DWORD *)&this[36].Data4[4] = 0;
      *(_DWORD *)&this[37].Data2 = 0;
      this[37].Data1 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
