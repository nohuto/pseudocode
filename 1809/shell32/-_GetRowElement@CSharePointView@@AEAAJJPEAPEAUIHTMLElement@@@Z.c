/*
 * XREFs of ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18042BCA0
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18042B3C4 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18042CDE4 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18042BA0C (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 */

__int64 __fastcall CSharePointView::_GetRowElement(CSharePointView *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // ebx
  struct IHTMLElementCollectionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *item)(IHTMLElementCollection *, VARIANT, VARIANT, IDispatch **); // rax
  _BYTE v9[18]; // [rsp+30h] [rbp-39h]
  __int128 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+90h] [rbp+27h] BYREF
  struct IHTMLElementCollection *v15; // [rsp+98h] [rbp+2Fh] BYREF

  *a3 = 0LL;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v15);
  if ( ListViewCollection >= 0 )
  {
    v10 = 0uLL;
    v11 = 0LL;
    *(_WORD *)v9 = 3;
    *(_OWORD *)&v9[2] = 0uLL;
    lpVtbl = v15->lpVtbl;
    v12 = 0uLL;
    v13 = 0LL;
    item = lpVtbl->item;
    *(_DWORD *)&v9[8] = a2;
    v11 = (unsigned __int128)0LL >> 112;
    v10 = *(_OWORD *)v9;
    if ( ((int (__fastcall *)(struct IHTMLElementCollection *, __int128 *, __int128 *, __int64 *))item)(
           v15,
           &v10,
           &v12,
           &v14) >= 0
      && v14 )
    {
      ListViewCollection = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IHTMLElement **))v14)(
                             v14,
                             &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)ListViewCollection;
}
