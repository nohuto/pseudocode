/*
 * XREFs of ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x180429D64
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18042A288 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18042A4C4 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042A07C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePointView::_HeaderClicked(LPVOID *this, struct IHTMLElement *a2)
{
  unsigned int v4; // esi
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v5 = SysAllocString(L"SORTINGFIELDS");
  v6 = v5;
  if ( v5 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR, _QWORD, VARIANTARG *))a2->lpVtbl->getAttribute)(
           a2,
           v5,
           0LL,
           &pvarg) >= 0 )
    {
      if ( pvarg.vt == 8 )
      {
        v4 = 1;
        CoTaskMemFree(this[236]);
        if ( SHStrDupW(pvarg.bstrVal, (LPWSTR *)this + 236) >= 0 )
          CSharePointView::_Navigate((CSharePointView *)this);
      }
      VariantClear(&pvarg);
    }
  }
  SysFreeString(v6);
  return v4;
}
