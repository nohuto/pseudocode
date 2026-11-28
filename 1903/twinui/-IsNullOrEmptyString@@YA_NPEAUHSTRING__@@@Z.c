/*
 * XREFs of ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x180239C6C
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 *     ?_GetCalculatedText@CaptureEngine@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x18023BCFC (-_GetCalculatedText@CaptureEngine@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU.c)
 *     ?_GetFileCulture@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBE@Z @ 0x1802455C8 (-_GetFileCulture@UIProcessSnapshot@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsNullOrEmptyString(HSTRING value)
{
  return WindowsIsStringEmpty(value);
}
