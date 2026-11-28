/*
 * XREFs of ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1804B9A78
 * Callers:
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1804B388C (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804B46C0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1804B6CDC (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1804B92F4 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::SetStatus(
        CCollapsibleDeviceList *this,
        const wchar_t *pszDeviceId,
        const wchar_t *pszStatus,
        bool bShowSpinner)
{
  __int64 result; // rax
  __int64 v7; // r8
  DirectUI::Element *peTile; // [rsp+20h] [rbp-18h] BYREF
  IDeviceItemElement *pDeviceItemElement; // [rsp+28h] [rbp-10h] BYREF

  result = CCollapsibleDeviceList::FindTile(this, pszDeviceId, &peTile);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(DirectUI::Element *, GUID *, IDeviceItemElement **))peTile->QueryInterface)(
               peTile,
               &GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &pDeviceItemElement);
    if ( (int)result >= 0 )
    {
      LOBYTE(v7) = bShowSpinner;
      return ((__int64 (__fastcall *)(IDeviceItemElement *, const wchar_t *, __int64))pDeviceItemElement->SetStatus)(
               pDeviceItemElement,
               pszStatus,
               v7);
    }
  }
  return result;
}
