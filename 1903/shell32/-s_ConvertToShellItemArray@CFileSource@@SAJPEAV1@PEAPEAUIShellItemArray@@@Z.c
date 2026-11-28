/*
 * XREFs of ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x18053EFA4
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804B4020 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18053BCCC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053E188 (-GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFileSource::s_ConvertToShellItemArray(struct CFileSource *this, struct IShellItemArray **a2)
{
  HRESULT v4; // ebx
  unsigned int **v5; // rax
  unsigned int v6; // edi
  __int64 v7; // r12
  size_t v8; // rbx
  struct _ITEMIDLIST_ABSOLUTE **v9; // rax
  struct _ITEMIDLIST_ABSOLUTE **v10; // rsi
  __int64 v11; // r14
  int SpecificFile; // eax
  LPVOID *v13; // rdi
  const ITEMIDLIST *v14; // rax
  void *ppv; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147024809;
  if ( this )
  {
    v5 = (unsigned int **)*((_QWORD *)this + 2);
    if ( v5 && *v5 )
      v6 = **v5;
    else
      v6 = 0;
    if ( v6 )
    {
      v7 = v6;
      v8 = 8LL * v6;
      if ( !is_mul_ok(v6, 8uLL) )
        v8 = -1LL;
      v9 = (struct _ITEMIDLIST_ABSOLUTE **)operator new[]((DirectUI *)v8, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
        memset_0(v9, 0, v8);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v4 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= v6 )
            break;
          SpecificFile = CFileSource::GetSpecificFile((HDPA **)this, v11, &v10[v11]);
          v11 = (unsigned int)(v11 + 1);
          v4 = SpecificFile;
        }
        while ( SpecificFile >= 0 );
        if ( v4 >= 0 )
          v4 = STORAGE_SHCreateShellItemArrayFromIDLists(v6, v10, a2);
        v13 = (LPVOID *)v10;
        do
        {
          CoTaskMemFree(*v13++);
          --v7;
        }
        while ( v7 );
        CZeroInitNew::operator delete(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      v14 = ILClone(*((LPCITEMIDLIST *)this + 1));
      v4 = SHCreateItemFromIDList(v14, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v4 >= 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
