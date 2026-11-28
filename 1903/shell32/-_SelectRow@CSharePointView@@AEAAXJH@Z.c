/*
 * XREFs of ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18042B410
 * Callers:
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18042AB54 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18042B1B8 (-_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18042B7D0 (-s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x180429380 (-SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18042A2D4 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 */

void __fastcall CSharePointView::_SelectRow(CSharePointView *this, int a2, int a3)
{
  struct IHTMLElementVtbl *lpVtbl; // rax
  BSTR v7; // rax
  OLECHAR *v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  struct IHTMLElement *v12; // [rsp+60h] [rbp-10h] BYREF

  if ( (int)CSharePointView::_GetRowElement(this, a2, &v12) >= 0 )
  {
    if ( a3 )
    {
      strcpy((char *)v9, "\v");
      memset((char *)v9 + 2, 0, 22);
      if ( a2 >= *((_DWORD *)this + 470) )
        WORD4(v9[0]) = 0;
      else
        WORD4(v9[0]) = -1;
      lpVtbl = v12->lpVtbl;
      v10 = v9[0];
      v11 = *(_QWORD *)&v9[1];
      ((void (__fastcall *)(struct IHTMLElement *, __int128 *))lpVtbl->scrollIntoView)(v12, &v10);
      ((void (__fastcall *)(struct IHTMLElement *))v12->lpVtbl->click)(v12);
      CSharePointView::SetFocusOnRow(this, v12);
      *((_DWORD *)this + 470) = a2;
    }
    else
    {
      v7 = SysAllocString(&pszStart);
      v8 = v7;
      if ( v7 )
        ((void (__fastcall *)(struct IHTMLElement *, BSTR))v12->lpVtbl->put_className)(v12, v7);
      *((_DWORD *)this + 470) = 0;
      SysFreeString(v8);
    }
    ((void (__fastcall *)(struct IHTMLElement *))v12->lpVtbl->Release)(v12);
  }
}
