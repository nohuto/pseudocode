/*
 * XREFs of ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180231D38
 * Callers:
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180231F74 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     CDrives_AddPages @ 0x180235820 (CDrives_AddPages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CreatePropertySheetPageW @ 0x1804B415C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1804B42BC (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CDrives_AddPage(
        const struct _PROPSHEETPAGEW *a1,
        __int64 (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  HPROPSHEETPAGE PropertySheetPageW; // rax
  struct _PSP *v6; // rdi
  unsigned int v7; // ebx

  PropertySheetPageW = CreatePropertySheetPageW(a1);
  v6 = PropertySheetPageW;
  if ( PropertySheetPageW )
  {
    v7 = a2(PropertySheetPageW, a3);
    if ( !v7 )
      DestroyPropertySheetPage(v6);
  }
  else
  {
    return 0;
  }
  return v7;
}
