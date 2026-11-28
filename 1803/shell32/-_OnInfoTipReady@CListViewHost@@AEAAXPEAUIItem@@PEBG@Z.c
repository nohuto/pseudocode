/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1803A50C0
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18007F350 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18007FE14 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1803A30F4 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

void __fastcall CListViewHost::_OnInfoTipReady(HWND *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  void *v6; // rbx
  int v7; // eax
  HWND v8; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  void *v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  pv = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText((CListViewHost *)this, a2, a3, (unsigned __int16 **)&pv);
  v6 = pv;
  if ( InfoTipText >= 0 )
  {
    lParam = 24LL;
    v10 = 0LL;
    v11 = 0LL;
    v7 = CListViewHost::ItemToListViewIndex((CListViewHost *)this, a2);
    v8 = this[103];
    LODWORD(v11) = v7;
    v10 = v6;
    SendMessageW(v8, 0x10ADu, 0LL, (LPARAM)&lParam);
  }
  CoTaskMemFree(v6);
}
