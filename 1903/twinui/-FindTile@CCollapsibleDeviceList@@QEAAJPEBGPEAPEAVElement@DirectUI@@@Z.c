/*
 * XREFs of ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18045DC78
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E1F4 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x18045E478 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 * Callees:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___ @ 0x18045D814 (CCollapsibleDeviceList--_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___.c)
 */

__int64 __fastcall CCollapsibleDeviceList::FindTile(
        CCollapsibleDeviceList *this,
        const wchar_t *pszDeviceId,
        DirectUI::Element **ppElement)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  unsigned int uiIndex; // [rsp+60h] [rbp+18h] BYREF

  *ppElement = 0LL;
  v4[1] = &uiIndex;
  v4[0] = pszDeviceId;
  v4[3] = &v5;
  v5 = 0;
  v4[2] = ppElement;
  CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___(
    (const CCollapsibleDeviceList::_FindTileInList::__l2::<lambda_72f06672adee134c33d15203af2a4527> *)this,
    (__int64)v4);
  return v5 == 0 ? 0x80070490 : 0;
}
