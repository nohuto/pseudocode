/*
 * XREFs of SHCreateFilteredIDList @ 0x180473CEC
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18018973C (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     SHSetPropertyFilter @ 0x180473E0C (SHSetPropertyFilter.c)
 *     AppendFolderFiltersToIDList @ 0x180478678 (AppendFolderFiltersToIDList.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180093718 (SHFullIDListFromFolderAndRelativeItem.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateFilteredIDList(
        IShellFolder *psf,
        __int64 a2,
        __int64 a3,
        int a4,
        struct _ITEMIDLIST_ABSOLUTE **pidl)
{
  struct _ITEMIDLIST_ABSOLUTE **v5; // r15
  __int64 v7; // rdi
  signed int v9; // ebx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  signed int v14; // eax
  signed int v15; // eax
  void *ppv; // [rsp+60h] [rbp+30h] BYREF

  v5 = pidl;
  v7 = a4;
  *pidl = 0LL;
  v9 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &ppv);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    pidl = 0LL;
    v9 = (_DWORD)v7 == 0 ? 0x80070057 : 0;
    if ( (_DWORD)v7 )
    {
      v11 = v7;
      v12 = 0LL;
      do
      {
        if ( v12 >= v11 )
          break;
        if ( v10 )
        {
          SafeRelease<IShellFolder3>((__int64 *)&ppv);
          v13 = SHBindToObject(psf, (LPCITEMIDLIST)pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v13;
        }
        if ( v9 >= 0 )
        {
          CoTaskMemFree(v10);
          v14 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 160LL))(
                  ppv,
                  *(_QWORD *)(a3 + 8 * v12),
                  2LL);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v14;
        }
        ++v12;
      }
      while ( v9 >= 0 );
    }
    if ( v9 >= 0 )
    {
      v15 = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, (const struct _ITEMIDLIST_RELATIVE *)v10, v5);
      v10 = (ITEMIDLIST *)pidl;
      v9 = v15;
    }
    CoTaskMemFree(v10);
    SafeRelease<IShellFolder3>((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
