/*
 * XREFs of SHCreateFilteredIDList @ 0x1805110F0
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1801F36B8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     SHSetPropertyFilter @ 0x180511224 (SHSetPropertyFilter.c)
 *     AppendFolderFiltersToIDList @ 0x180516124 (AppendFolderFiltersToIDList.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D8684 (SHFullIDListFromFolderAndRelativeItem.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
  int v9; // ebx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  int v14; // eax
  int v15; // eax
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
    if ( (_DWORD)v7 )
    {
      v9 = 0;
      v11 = v7;
      v12 = 0LL;
      do
      {
        if ( v12 >= v11 )
          break;
        if ( v10 )
        {
          SafeRelease<IShellItemArray>((__int64 *)&ppv);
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
      if ( v9 >= 0 )
      {
        v15 = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, (const struct _ITEMIDLIST_RELATIVE *)v10, v5);
        v10 = (ITEMIDLIST *)pidl;
        v9 = v15;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    CoTaskMemFree(v10);
    SafeRelease<IShellItemArray>((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
