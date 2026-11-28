/*
 * XREFs of CLibraryFolderContextMenu_CreateInstance @ 0x180456580
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryFolderContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x50uLL);
    v7[3] = 0LL;
    v7[2] = &CObjectWithSite::`vftable';
    v7[5] = 0LL;
    v7[6] = 0LL;
    *v7 = &CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'};
    v7[1] = &CLibraryFolderContextMenu::`vftable'{for `IShellExtInit'};
    v7[2] = &CLibraryFolderContextMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v7 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
