/*
 * XREFs of ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C8830
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C72B8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     DoCustomizeColumns @ 0x180418CC8 (DoCustomizeColumns.c)
 */

__int64 __fastcall CChooseColumnsCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  GetWindowFromSite(*(this - 1), &phwnd);
  return DoCustomizeColumns(phwnd, *(this - 1));
}
