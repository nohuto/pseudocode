/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x180108650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180108730 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModule::LayoutInitialized(struct IUnknown **this)
{
  DirectUI::Element *v2; // rsi
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  CAppControlsModuleInner *Descendent; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)(this - 29);
  v3 = 0;
  v4 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v3 = CAppControlsModuleInner::SetSite(Descendent, *(this - 2));
    if ( IUnknown_QueryService(
           *(this - 2),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppvOut + 160LL))(
        ppvOut,
        (unsigned __int64)(this + 1) & -(__int64)(v2 != 0LL));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v3;
}
