/*
 * XREFs of ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x1801E9C94
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EAF20 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18045F280 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     CanIncludeInLibrary @ 0x1804609E0 (CanIncludeInLibrary.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180462AE0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801E7948 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1801E9868 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801E9ADC (-IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall IsValidLibraryLocation(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  int v2; // r8d
  struct IShellItem *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)GetRealLocation(a1, &v4) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v4->lpVtbl->GetAttributes)(v4, 1891631104LL, &v5) >= 0
      && (v5 & 0x60000000) == 0x60000000
      && (v5 & 0x400000) == 0
      && (v5 & 0x10800000) != 0
      && !(unsigned int)IsLibrariesFolder(v4, 1610612736LL, v2)
      || IsNonEmptyLibrary(v4) )
    {
      v1 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v1;
}
