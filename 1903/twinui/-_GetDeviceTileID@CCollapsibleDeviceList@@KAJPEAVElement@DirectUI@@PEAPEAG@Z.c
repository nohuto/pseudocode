/*
 * XREFs of ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x18045E9D8
 * Callers:
 *     _lambda_3c2f72a9f9d69145dde68754adb8ff83_::operator() @ 0x18045D8D0 (_lambda_3c2f72a9f9d69145dde68754adb8ff83_--operator().c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18045ED48 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
