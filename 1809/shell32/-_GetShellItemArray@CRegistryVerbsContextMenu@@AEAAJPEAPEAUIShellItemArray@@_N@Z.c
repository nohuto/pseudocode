/*
 * XREFs of ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003528C
 * Callers:
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x180001B44 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180002258 (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x180033A00 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180033D40 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800B2BE4 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802C609C (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1802C65DC (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetShellItemArray(
        CRegistryVerbsContextMenu *this,
        struct IShellItemArray **a2,
        char a3)
{
  char *v5; // r8
  struct IShellItemArray *v6; // rcx
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( a3 )
  {
    if ( !*((_QWORD *)this + 13) )
      return 2147943568LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v8 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 13), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
      v9 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v10 = 338LL;
    }
    else
    {
      v10 = 337LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v8,
      (int)ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v9;
  }
  v5 = (char *)this + 96;
  v6 = (struct IShellItemArray *)*((_QWORD *)this + 12);
  if ( v6 )
  {
LABEL_3:
    *a2 = v6;
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->AddRef)(v6);
    return 0LL;
  }
  result = STORAGE_SHCreateShellItemArrayFromDataObject(
             *((_QWORD *)this + 11),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             v5);
  if ( (int)result >= 0 )
  {
    v6 = (struct IShellItemArray *)*((_QWORD *)this + 12);
    goto LABEL_3;
  }
  return result;
}
