/*
 * XREFs of ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x1802FB8C8
 * Callers:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z @ 0x1802FC2F4 (-_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1802FC370 (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801E9E70 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SetSubMenuHandler@CRegistryVerbArray@@QEAAXHPEAUIContextMenu@@@Z @ 0x180461F08 (-SetSubMenuHandler@CRegistryVerbArray@@QEAAXHPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureSubMenuHandler(CRegistryVerbsContextMenu *this, int a2)
{
  HDSA *v2; // rsi
  HRESULT v5; // ebx
  PVOID ItemPtr; // rax
  __int64 v7; // rbp
  __int64 (__fastcall *v8)(void *, _QWORD); // rbx
  _QWORD *v9; // rax
  IUnknown *punk; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF

  v2 = (HDSA *)((char *)this + 128);
  v5 = -2147467259;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2) + 22) )
  {
    return 0;
  }
  else
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*v2, a2);
    v7 = *((_QWORD *)ItemPtr + 20);
    if ( v7 )
    {
      DeleteMenu(*((HMENU *)ItemPtr + 20), 0, 0x400u);
      v5 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumExplorerCommandOnMenu,
             0LL,
             &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
             &ppv);
      if ( v5 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL);
        v9 = g_pfn_DSA_GetItemPtr(*v2, a2);
        v5 = v8(ppv, v9[23]);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppv)(
                 ppv,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &punk);
          if ( v5 >= 0 )
          {
            IUnknown_SetSite(
              punk,
              (IUnknown *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
            IShellExtInit_Initialize(punk, 0LL, *((struct IDataObject **)this + 11), *((HKEY *)this + 15));
            g_pfn_DSA_GetItemPtr(*v2, a2);
            v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, v7, 0LL);
            if ( v5 >= 0 )
            {
              v5 = 0;
              CRegistryVerbArray::SetSubMenuHandler((CRegistryVerbArray *)v2, a2, (struct IContextMenu *)punk);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v5;
}
