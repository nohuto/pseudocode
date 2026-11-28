/*
 * XREFs of ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x18043C6E0
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x18043C9E0 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18044C850 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x18043D1EC (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x18043D368 (-_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 */

int __fastcall CDesktopIconPropSheetPage::LoadState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int result; // eax

  result = CDesktopIconPropSheetPage::_LoadIconState(this, a2);
  if ( result >= 0 )
    return CDesktopIconPropSheetPage::_LoadDeskIconState(this, a2);
  return result;
}
