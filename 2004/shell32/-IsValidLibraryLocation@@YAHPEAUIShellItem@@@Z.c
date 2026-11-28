/*
 * XREFs of ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18002BFF0
 * Callers:
 *     CanIncludeInLibrary @ 0x18002BACC (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180260CA0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804FB570 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x1804FEDC0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x18002C218 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18002C438 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x18025F274 (-IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall IsValidLibraryLocation(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  struct IShellItem *v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( GetRealLocation(a1, &v3) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v3->lpVtbl->GetAttributes)(v3, 1891631104LL, &v4) >= 0
      && (v4 & 0x60000000) == 0x60000000
      && (v4 & 0x400000) == 0
      && (v4 & 0x10800000) != 0
      && !(unsigned int)IsLibrariesFolder(v3)
      || (unsigned int)IsNonEmptyLibrary(v3) )
    {
      v1 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}
