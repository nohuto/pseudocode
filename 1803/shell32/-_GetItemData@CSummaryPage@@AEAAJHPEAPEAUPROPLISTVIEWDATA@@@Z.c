/*
 * XREFs of ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1802A39A4
 * Callers:
 *     ?BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A2630 (-BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1802A2D00 (-EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z.c)
 *     ?GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802A2EE0 (-GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1802A35C4 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1802A37F8 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z @ 0x1802A3F10 (-_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CSummaryPage::_GetItemData(CSummaryPage *this, int a2, struct PROPLISTVIEWDATA **a3)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  _DWORD lParam[10]; // [rsp+20h] [rbp-88h] BYREF
  struct PROPLISTVIEWDATA *v10; // [rsp+48h] [rbp-60h]

  *a3 = 0LL;
  v6 = -2147467259;
  memset_0(lParam, 0, 0x58uLL);
  v7 = (HWND)*((_QWORD *)this + 11);
  lParam[1] = a2;
  lParam[0] = 4;
  if ( (unsigned int)SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)lParam) )
  {
    v6 = -2147418113;
    if ( v10 )
    {
      *a3 = v10;
      return 0;
    }
  }
  return v6;
}
