/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x180431538
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18009F840 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18009F958 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x18042FF6C (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnInfoTipReady(HWND *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  void *v6; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  pv = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText((CListViewHost *)this, a2, a3, &pv);
  v6 = pv;
  if ( InfoTipText >= 0 )
  {
    v9 = 0;
    lParam[0] = 24LL;
    v8 = CListViewHost::ItemToListViewIndex((CListViewHost *)this, a2);
    lParam[1] = (LPARAM)v6;
    SendMessageW(this[105], 0x10ADu, 0LL, (LPARAM)lParam);
  }
  CoTaskMemFree(v6);
}
