/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C4AEC
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18006BBFC (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x18007A4F0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x18007A670 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800C493C (-_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // esi
  __int64 (__fastcall *v5)(CDefView *, char, int *); // rax
  int v6; // eax
  __int64 (__fastcall *v7)(CDefView *, enum DEFVIEWSTATUS *); // rax
  int Status; // eax
  UINT v9; // r8d
  CDefView *v10; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v13[4]; // [rsp+34h] [rbp-2Ch] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  CCommandModuleInner *v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF

  v16 = 0;
  v15 = this;
  DirectUI::Element::StartDefer(this, &v16);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
  v4 = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) < 0 )
    goto LABEL_35;
  v5 = *(__int64 (__fastcall **)(CDefView *, char, int *))(*(_QWORD *)ppvOut + 56LL);
  if ( v5 == CDefView::ItemCount )
    v6 = CDefView::ItemCount((CDefView *)ppvOut, 1, &v12);
  else
    v6 = v5((CDefView *)ppvOut, 1, &v12);
  if ( v6 >= 0
    && !v12
    && (**(int (__fastcall ***)(void *, GUID *, CDefView **))ppvOut)(
         ppvOut,
         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
         &v10) >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CDefView *, enum DEFVIEWSTATUS *))(*(_QWORD *)v10 + 24LL);
    if ( v7 == CDefView::GetStatus )
      Status = CDefView::GetStatus(v10, (enum DEFVIEWSTATUS *)v13);
    else
      Status = v7(v10, (enum DEFVIEWSTATUS *)v13);
    if ( Status >= 0
      && (v13[0] & 2) != 0
      && (*(int (__fastcall **)(CDefView *, int *))(*(_QWORD *)v10 + 32LL))(v10, &v14) >= 0 )
    {
      if ( v14 == *((_DWORD *)this + 88) )
        v4 = 0;
      else
        *((_DWORD *)this + 88) = v14;
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v4 )
  {
LABEL_35:
    if ( !a2 )
      goto LABEL_14;
    if ( !*((_DWORD *)this + 89) )
    {
      PostMessageW(*((HWND *)this + 32), 0x113u, 1uLL, 0LL);
LABEL_16:
      if ( !*((_DWORD *)this + 89) )
      {
        *((_DWORD *)this + 89) = 1;
        CCommandModuleInner::_StartRefreshEvent(this);
      }
      goto LABEL_18;
    }
    v9 = 20;
    if ( *((_DWORD *)this + 90) )
LABEL_14:
      v9 = 100;
    SetTimer(*((HWND *)this + 32), 1uLL, v9, 0LL);
    goto LABEL_16;
  }
  if ( *((_DWORD *)this + 89) && a2 && !*((_DWORD *)this + 90) )
    SetTimer(*((HWND *)this + 32), 1uLL, 0, 0LL);
LABEL_18:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
}
