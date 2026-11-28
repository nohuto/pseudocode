/*
 * XREFs of SaveTopViewSettings @ 0x180286730
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E198C (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A156C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801E7A60 (SHGetTopViewDescription.c)
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802840E4 (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18028444C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x180284ACC (-GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z.c)
 *     ?SaveChanges_FolderFlags@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180284EC0 (-SaveChanges_FolderFlags@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Grouping@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180284F2C (-SaveChanges_Grouping@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180284F98 (-SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180285078 (-SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180285108 (-SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18028518C (-SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802856A8 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802857D4 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180285EC0 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180285ED8 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall SaveTopViewSettings(struct IUnknown *a1, _DWORD *a2)
{
  int ViewAndTopViewKey; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-50h] BYREF
  struct ITopViewDescription *v7; // [rsp+28h] [rbp-48h] BYREF
  struct IShellView *v8; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v11[2]; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0;
  ViewAndTopViewKey = GetViewAndTopViewKey(a1, &v8, (struct TOPVIEWKEY *)v11);
  if ( ViewAndTopViewKey >= 0 )
  {
    ViewAndTopViewKey = SHGetTopViewDescription(v11, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v7);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))v8->lpVtbl->QueryInterface)(
                            v8,
                            &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                            &punk);
      if ( ViewAndTopViewKey >= 0 )
      {
        if ( !(unsigned int)ViewEqualsViewSettings(punk, v7)
          && (int)IUnknown_QueryObject(punk, &OID_ListControl, &GUID_00000000_0000_0000_c000_000000000046, &v9) >= 0 )
        {
          if ( (unsigned int)ChangesMatchPrimaryKey(punk, v7) )
          {
            SaveChanges_ViewModeAndIconSize((struct IFolderView2 *)punk, v7);
            SaveChanges_VisibleColumns(punk, v7);
            SaveChanges_FolderFlags((struct IFolderView2 *)punk, v7);
            if ( !(unsigned int)ViewHasTransientGrouping((struct IFolderView2 *)punk)
              && !(unsigned int)ViewEqualsViewSettings_Grouping(punk, v7) )
            {
              SaveChanges_Grouping((struct IFolderView2 *)punk, v7);
            }
            SaveChanges_Stacking(punk, v7);
            if ( !(unsigned int)ViewHasTransientSorting((struct IFolderView2 *)punk) )
              SaveChanges_SortColumns((struct IFolderView2 *)punk, v7);
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)v7 + 176LL))(v7, &v10) >= 0 )
              (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(*(_QWORD *)v7 + 184LL))(
                v7,
                (unsigned int)(v10 + 1));
            FireSQMTopViewSettingsSaved(v7, a1, (const struct TOPVIEWKEY *)v11);
          }
          else
          {
            *a2 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(struct IShellView *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ViewAndTopViewKey;
}
