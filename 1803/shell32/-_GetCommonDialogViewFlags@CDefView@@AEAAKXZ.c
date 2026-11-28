/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18007CA50
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800782DC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18007BBE0 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x18007C97C (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     ?GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z @ 0x1800B5530 (-GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B59F0 (-QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  CExplorerBrowser *v1; // rcx
  __int64 (__fastcall *v2)(CExplorerBrowser *__hidden, const struct _GUID *, void **); // rax
  int v3; // eax
  __int64 (__fastcall *v4)(CExplorerBrowser *__hidden, unsigned int *); // rax
  CExplorerBrowser *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0;
  v1 = (CExplorerBrowser *)*((_QWORD *)this + 69);
  if ( v1 )
  {
    v2 = **(__int64 (__fastcall ***)(CExplorerBrowser *__hidden, const struct _GUID *, void **))v1;
    v3 = v2 == CExplorerBrowser::QueryInterface
       ? CExplorerBrowser::QueryInterface(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, (void **)&v6)
       : v2(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, (void **)&v6);
    if ( v3 >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, unsigned int *))(*(_QWORD *)v6 + 64LL);
      if ( v4 == CExplorerBrowser::GetViewFlags )
        CExplorerBrowser::GetViewFlags(v6, &v7);
      else
        v4(v6, &v7);
      (*(void (__fastcall **)(CExplorerBrowser *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v7;
}
