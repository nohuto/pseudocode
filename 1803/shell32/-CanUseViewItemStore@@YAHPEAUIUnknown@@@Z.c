/*
 * XREFs of ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800A86E0
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800A8594 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x180077CE0 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A8770 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanUseViewItemStore(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  _BOOL8 (__fastcall *v2)(CDefView *, unsigned int *); // rax
  BOOL MaxItemCount; // eax
  BOOL v4; // edi
  CDefView *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryCurrentView(a1, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, (void **)&v6) >= 0 )
  {
    v2 = *(_BOOL8 (__fastcall **)(CDefView *, unsigned int *))(*(_QWORD *)v6 + 40LL);
    if ( v2 == CDefView::GetMaxItemCount )
      MaxItemCount = CDefView::GetMaxItemCount(v6, &v7);
    else
      MaxItemCount = v2(v6, &v7);
    v4 = MaxItemCount;
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v6 + 16LL))(v6);
    LOBYTE(v1) = !v4;
  }
  return v1;
}
