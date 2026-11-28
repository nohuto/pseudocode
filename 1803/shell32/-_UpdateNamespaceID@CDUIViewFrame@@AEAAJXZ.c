/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x180074150
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180074E60 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180075FC8 (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A540 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  CDefView *v2; // rcx
  int (*v3)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned int v5; // ebx
  int (*v6)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Folder; // eax
  CDUIViewFrame *v8; // rcx
  struct IUnknown *v9; // rdx
  struct IUnknown *v10; // rcx
  struct IUnknown *v12; // [rsp+20h] [rbp-28h] BYREF
  CDefView *v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = (CDefView *)*((_QWORD *)this + 16);
  v3 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v2;
  if ( v3 == CDefView::QueryInterface )
    Interface = CDefView::QueryInterface(v2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v13);
  else
    Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v3)(
                  v2,
                  &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  &v13);
  v5 = Interface;
  if ( Interface >= 0 )
  {
    v6 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v13 + 40LL);
    if ( v6 == CDefView::GetFolder )
      Folder = CDefView::GetFolder(v13, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v12);
    else
      Folder = ((__int64 (__fastcall *)(CDefView *, GUID *, struct IUnknown **))v6)(
                 v13,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v12);
    v5 = Folder;
    if ( Folder >= 0 )
    {
      v9 = v12;
      *((_OWORD *)this + 11) = *((_OWORD *)this + 10);
      if ( !(unsigned int)CDUIViewFrame::_IsSameCLSIDAsCurrent(v8, v9, (const struct _GUID *)this + 10) )
      {
        v10 = v12;
        *((GUID *)this + 10) = GUID_NULL;
        IUnknown_GetClassID(v10, (char *)this + 160);
        *((_DWORD *)this + 48) = 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v5;
}
