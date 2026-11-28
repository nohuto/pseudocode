/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800B3090
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x18007A870 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x18007E140 (-Release@CDefView@@UEAAKXZ.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800B2C80 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800B3620 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  CDefView *v4; // rcx
  int v5; // edi
  HRESULT (__fastcall ***v6)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v7)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v8; // rcx
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, struct tagMSG *); // rax
  int v11; // eax
  CDUIViewFrame *v12; // rcx
  __int64 (__fastcall *v13)(CDUIViewFrame *, struct tagMSG *); // rax
  int v14; // eax
  void (*v15)(void); // rax
  int v17; // r14d
  __int64 v18; // r15
  __int64 v19; // rcx
  char v20; // bl
  int v21; // eax
  unsigned int v22; // r8d
  CDefView *v23; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = -2147467259;
  v23 = 0LL;
  v6 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 17);
  if ( v6 )
  {
    v7 = **v6;
    v8 = (CDefView *)*((_QWORD *)this + 17);
    if ( v7 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(v8, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v23);
    else
      Interface = v7(v8, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v23);
    v4 = v23;
    v5 = Interface;
  }
  if ( v5 >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(CDefView *, struct tagMSG *))(*(_QWORD *)v4 + 40LL);
    if ( v10 == CDefView::TranslateAcceleratorW )
      v11 = CDefView::TranslateAcceleratorW(v4, a2);
    else
      v11 = v10(v4, a2);
    v5 = v11;
    if ( v11 != 1 )
      goto LABEL_14;
    v12 = (CDUIViewFrame *)*((_QWORD *)this + 31);
    if ( v12 )
    {
      v13 = *(__int64 (__fastcall **)(CDUIViewFrame *, struct tagMSG *))(*(_QWORD *)v12 + 72LL);
      v14 = v13 == CDUIViewFrame::TranslateAcceleratorVF ? CDUIViewFrame::TranslateAcceleratorVF(v12, a2) : v13(v12, a2);
      v5 = v14;
      if ( v14 != 1 )
        goto LABEL_14;
    }
    if ( a2->message != 256 )
      goto LABEL_14;
    if ( (unsigned int)IUnknown_HasFocusIO(v23) )
      goto LABEL_14;
    v17 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_14;
    v18 = 0LL;
    while ( 1 )
    {
      v19 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(v18 + v19 + 2) )
      {
        v20 = *(_BYTE *)(v18 + v19);
        if ( ((v20 & 8) != 0) == GetKeyState(17) < 0 )
          break;
      }
      ++v17;
      v18 += 6LL;
      if ( v17 >= *((_DWORD *)this + 86) )
        goto LABEL_14;
    }
    v5 = 0;
    v21 = *(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * v17 + 4);
    if ( v21 == 1 )
    {
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v23 + 64LL))(v23);
    }
    else
    {
      if ( v21 == 2 )
      {
        v22 = 0x2000;
      }
      else
      {
        if ( v21 != 3 )
        {
          v5 = -2147467259;
          if ( (unsigned int)(v21 - 40998) <= 1 )
            v5 = 1;
          goto LABEL_14;
        }
        v22 = 0x4000;
      }
      CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this - 144), 0LL, v22);
    }
LABEL_14:
    v15 = *(void (**)(void))(*(_QWORD *)v23 + 16LL);
    if ( (char *)v15 == (char *)CDefView::Release )
      CDefView::Release(v23);
    else
      v15();
  }
  return (unsigned int)v5;
}
