/*
 * XREFs of ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1804B9F9C
 * Callers:
 *     _lambda_40b2cb290b920715f6b3da735499e150_::operator() @ 0x1804B8F80 (_lambda_40b2cb290b920715f6b3da735499e150_--operator().c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1804BA2D4 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_GetDeviceTileID(DirectUI::Element *peTile, wchar_t **ppszID)
{
  __int64 result; // rax
  IDeviceItemElement *pDeviceItemElement; // [rsp+30h] [rbp+8h] BYREF

  *ppszID = 0LL;
  result = ((__int64 (__fastcall *)(DirectUI::Element *, GUID *, IDeviceItemElement **))peTile->QueryInterface)(
             peTile,
             &GUID_412f42fd_8062_4c98_9e11_71714464587c,
             &pDeviceItemElement);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(IDeviceItemElement *, wchar_t **))pDeviceItemElement->GetDeviceId)(
             pDeviceItemElement,
             ppszID);
  return result;
}
