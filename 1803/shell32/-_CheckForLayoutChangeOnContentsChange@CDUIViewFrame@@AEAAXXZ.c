/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800746C8
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800747F0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x18007A4F0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A677C (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  CDefView *v2; // rcx
  int (*v3)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int v4; // eax
  __int64 (__fastcall *v5)(CDefView *__hidden, unsigned int, int *); // rax
  unsigned int v6; // edi
  CDefView *v7; // rcx
  CDefView *v8; // [rsp+30h] [rbp-30h] BYREF
  struct IFrameLayoutDefinition *v9; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF

  v2 = (CDefView *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    v3 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v2;
    v4 = v3 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v8)
       : ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v3)(
           v2,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v8);
    if ( v4 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CDefView *__hidden, unsigned int, int *))(*(_QWORD *)v8 + 56LL);
      if ( v5 == CDefView::ItemCount )
        CDefView::ItemCount(v8, 2u, &v12);
      else
        v5(v8, 2u, &v12);
      if ( v12 )
      {
        v6 = 0;
        if ( !*((_DWORD *)this + 48) )
        {
LABEL_9:
          v7 = v8;
          *((_DWORD *)this + 48) = v6;
          (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v7 + 16LL))(v7);
          return;
        }
      }
      else
      {
        v6 = 1;
      }
      if ( IUnknown_GetWindow(*((IUnknown **)this + 12), &phwnd) >= 0
        && SHGetIDListFromObject(*((IUnknown **)this + 16), &ppidl) >= 0 )
      {
        if ( (int)GetLayoutDefinitionAllowRedirect(v6, ppidl, phwnd, (char *)this + 176, &v9) >= 0 )
        {
          CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 16), v9);
          (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree(ppidl);
      }
      goto LABEL_9;
    }
  }
}
