/*
 * XREFs of ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1801D8590
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801D83E0 (-GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x18020E744 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetSortKeyPtr(
        CAppListExtensionItem *this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  unsigned __int8 **v3; // r14
  signed int SortKey; // edi
  int DisplayProperties; // eax
  struct IPropertyStore *v9; // rbx
  VARTYPE vt; // cx
  signed int v11; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v14; // [rsp+70h] [rbp+30h] BYREF

  v3 = (unsigned __int8 **)((char *)this + 40);
  *a2 = 0LL;
  *a3 = 0;
  SortKey = 0;
  if ( *((_QWORD *)this + 5) )
    goto LABEL_15;
  v14 = 0LL;
  DisplayProperties = CAppListExtensionItem::GetDisplayProperties(this, &v14);
  v9 = v14;
  SortKey = DisplayProperties;
  if ( DisplayProperties >= 0 )
  {
    pvar.vt = 0;
    SortKey = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v14->lpVtbl->GetValue)(
                v14,
                &PKEY_ItemNameSortOverride,
                &pvar);
    if ( SortKey < 0 || (vt = pvar.vt) == 0 )
    {
      SortKey = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v9->lpVtbl->GetValue)(
                  v9,
                  &PKEY_Tile_LongDisplayName,
                  &pvar);
      if ( SortKey < 0 || (vt = pvar.vt) == 0 )
      {
        v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v9->lpVtbl->GetValue)(
                v9,
                &PKEY_ItemNameDisplay,
                &pvar);
        vt = pvar.vt;
        SortKey = v11;
      }
    }
    if ( SortKey >= 0 )
    {
      SortKey = vt != 31 ? 0x80004005 : 0;
      if ( vt == 31 )
        SortKey = GenerateSortKey(pvar.bstrVal, v3, (unsigned int *)this + 12);
    }
    PropVariantClear(&pvar);
  }
  if ( v9 )
    ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
  if ( SortKey >= 0 )
  {
LABEL_15:
    *a2 = *v3;
    *a3 = *((_DWORD *)this + 12);
  }
  return (unsigned int)SortKey;
}
