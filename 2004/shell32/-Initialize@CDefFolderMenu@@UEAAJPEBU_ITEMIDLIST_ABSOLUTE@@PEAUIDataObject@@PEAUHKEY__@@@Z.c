/*
 * XREFs of ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18022EE40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801E9E70 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(
        CDefFolderMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT v8; // ebx
  struct _DSA *v9; // rax
  int i; // edi
  struct IUnknown **ItemPtr; // rax
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  IUnknown_Set((IUnknown **)this + 11, a3);
  if ( !a2
    || (CoTaskMemFree(*((LPVOID *)this + 22)), v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 22), v8 >= 0)
    && (SafeRelease<IUpdatableItemSet>((__int64 *)this + 14),
        v8 = SHBindToObject(0LL, (LPCITEMIDLIST)a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 14),
        v8 >= 0) )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 20);
    if ( *(_DWORD *)v9 )
    {
      for ( i = 0; i < *(_DWORD *)v9; ++i )
      {
        ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(v9, i);
        if ( ItemPtr )
          IShellExtInit_Initialize(*ItemPtr, a2, (struct IDataObject *)a3, a4);
        else
          v8 = -2147467259;
        v9 = (struct _DSA *)*((_QWORD *)this + 20);
      }
    }
    else if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                     *((_QWORD *)this + 11),
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     &v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             &BHID_AssociationArray,
             &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
             &punk) >= 0 )
      {
        IUnknown_Set((IUnknown **)this + 25, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v8;
}
