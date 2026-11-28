/*
 * XREFs of ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803F7674
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F54F0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1803F7BB0 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1803F7DF8 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 * Callees:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___ @ 0x1803F7258 (CCollapsibleDeviceList--_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___.c)
 */

__int64 __fastcall CCollapsibleDeviceList::FindTile(
        CCollapsibleDeviceList *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4[1] = &v6;
  v4[0] = a2;
  v4[3] = &v5;
  v5 = 0;
  v4[2] = a3;
  CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___((__int64 *)this, (__int64)v4);
  return v5 == 0 ? 0x80070490 : 0;
}
