/*
 * XREFs of ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x18026D188
 * Callers:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z @ 0x18026D958 (-_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18026D9C8 (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18009A5E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureSubMenuHandler(CRegistryVerbsContextMenu *this, int a2)
{
  HRESULT v4; // edi
  PVOID ItemPtr; // rax
  __int64 v6; // rbp
  _QWORD *v7; // rax
  IUnknown *v8; // rbp
  IUnknown **v9; // rax
  IUnknown **v10; // rbx
  IUnknown *punk; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2) + 22) )
  {
    return 0;
  }
  else
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
    v6 = *((_QWORD *)ItemPtr + 20);
    if ( v6 )
    {
      DeleteMenu(*((HMENU *)ItemPtr + 20), 0, 0x400u);
      v4 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumExplorerCommandOnMenu,
             0LL,
             &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
             &ppv);
      if ( v4 >= 0 )
      {
        v7 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v7[23]);
        if ( v4 >= 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppv)(
                 ppv,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &punk);
          if ( v4 >= 0 )
          {
            IUnknown_SetSite(
              punk,
              (IUnknown *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
            IShellExtInit_Initialize(punk, 0LL, *((struct IDataObject **)this + 11), *((HKEY *)this + 15));
            g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
            v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, v6, 0LL);
            if ( v4 >= 0 )
            {
              v8 = punk;
              v4 = 0;
              v9 = (IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
              if ( v9 )
              {
                v10 = v9 + 22;
                IUnknown_SetSite(v9[22], 0LL);
                IUnknown_Set(v10, v8);
              }
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
