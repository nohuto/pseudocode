/*
 * XREFs of ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z @ 0x18033C540
 * Callers:
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x18033EF08 (-CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(IQueryAssociations **dest, IQueryAssociations *src)
{
  if ( *dest != src )
  {
    SafeRelease<IShellItemArray>(dest);
    if ( src )
    {
      src->AddRef(src);
      *dest = src;
    }
  }
}
