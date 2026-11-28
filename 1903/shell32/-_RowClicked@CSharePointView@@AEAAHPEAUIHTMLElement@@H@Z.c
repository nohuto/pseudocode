/*
 * XREFs of ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18042B1B8
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18042A918 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18042B410 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 */

__int64 __fastcall CSharePointView::_RowClicked(CSharePointView *this, struct IHTMLElement *a2, int a3)
{
  struct IHTMLElementVtbl *lpVtbl; // rax
  int v4; // esi
  unsigned int v6; // r14d
  struct IHTMLElement *v8; // rbx
  struct IHTMLElementVtbl *v9; // rax
  __int64 v10; // rax
  __int64 *v12; // [rsp+20h] [rbp-40h] BYREF
  struct IHTMLElement *v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  v15 = -1;
  pszStr1 = 0LL;
  v6 = 0;
  v8 = a2;
  ((void (__fastcall *)(struct IHTMLElement *))lpVtbl->AddRef)(a2);
  while ( ((int (__fastcall *)(struct IHTMLElement *, LPCWSTR *))v8->lpVtbl->get_tagName)(v8, &pszStr1) >= 0 )
  {
    if ( !pszStr1 )
      goto LABEL_21;
    if ( !StrCmpICW(pszStr1, L"TR")
      || ((int (__fastcall *)(struct IHTMLElement *, struct IHTMLElement **))v8->lpVtbl->get_parentElement)(v8, &v13) < 0
      || !v13 )
    {
      break;
    }
    ((void (__fastcall *)(struct IHTMLElement *))v8->lpVtbl->Release)(v8);
    v8 = v13;
    SysFreeString((BSTR)pszStr1);
    pszStr1 = 0LL;
  }
  if ( !pszStr1 || StrCmpICW(pszStr1, L"TR") )
    goto LABEL_21;
  v9 = v8->lpVtbl;
  bstrString = 0LL;
  if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR *))v9->get_id)(v8, &bstrString) >= 0 && bstrString )
  {
    v6 = 1;
    if ( ((__int64 (__fastcall *)(struct IHTMLElement *, GUID *, __int64 *))v8->lpVtbl->QueryInterface)(
           v8,
           &GUID_3050f23c_98b5_11cf_bb82_00aa00bdce0b,
           &v14) >= 0
      && v14 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 152LL))(v14, &v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v15 == *((_DWORD *)this + 470) && !a3 )
      v4 = 1;
  }
  SysFreeString(bstrString);
  if ( v6 )
  {
    *((_DWORD *)this + 470) = v15;
    goto LABEL_22;
  }
  if ( !v4 )
LABEL_21:
    CSharePointView::_SelectRow(this, *((_DWORD *)this + 470), 0);
LABEL_22:
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_000214f1_0000_0000_c000_000000000046,
         &v12) >= 0 )
  {
    v10 = *v12;
    if ( a3 )
      (*(void (__fastcall **)(__int64 *, CSharePointView *))(v10 + 24))(v12, this);
    else
      (*(void (__fastcall **)(__int64 *, CSharePointView *, __int64))(v10 + 32))(v12, this, 2LL);
    (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
  }
  ((void (__fastcall *)(struct IHTMLElement *))v8->lpVtbl->Release)(v8);
  SysFreeString((BSTR)pszStr1);
  return v6;
}
