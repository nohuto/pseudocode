/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1801FF6EC
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x1801F06C0 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801FA46C (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801E7410 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1804337D4 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 */

void __fastcall CDefView::_SetPoints(HWND *this, int a2, const struct _ITEMID_CHILD *const *a3, struct IDataObject *a4)
{
  _QWORD v8[3]; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-38h]
  struct IDataObject *v10; // [rsp+40h] [rbp-30h]
  struct tagPOINT *v11; // [rsp+48h] [rbp-28h]
  LPARAM *p_lParam; // [rsp+50h] [rbp-20h]
  struct tagPOINT v13; // [rsp+58h] [rbp-18h] BYREF
  LPARAM lParam; // [rsp+60h] [rbp-10h] BYREF

  if ( this[80] )
  {
    CDefView::GetDragPoint((CDefView *)(this + 3), &v13);
    SendMessageW(this[80], 0x1029u, 0LL, (LPARAM)&lParam);
    v8[2] = a3;
    v9 = a2;
    v10 = a4;
    v8[1] = 0LL;
    v8[0] = (unsigned __int64)(this + 1) & -(__int64)(this != 0LL);
    v11 = &v13;
    p_lParam = &lParam;
    CItemPositioning::AddDragPointsToDataObj((CItemPositioning *)v8);
  }
}
