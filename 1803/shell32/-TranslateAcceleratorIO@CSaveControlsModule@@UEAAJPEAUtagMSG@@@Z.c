/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800B1C00
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800B2AF0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x18038C914 (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  DirectUI::Element *v2; // r14
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // rbp
  __int64 v8; // rcx
  int HasFocus; // eax
  __int64 v10; // rsi
  HWND Focus; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // rdi
  __int64 v16; // rcx

  v2 = (CSaveControlsModule *)((char *)this - 232);
  v4 = 1;
  v5 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    v8 = *((_QWORD *)Descendent + 25);
    HasFocus = 1;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 200);
      if ( v10 )
      {
        Focus = GetFocus();
        HasFocus = SHIsChildOrSelf(v10, Focus);
      }
    }
    if ( HasFocus == 1 )
      HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)v7 + 26));
    if ( !HasFocus && a2->message == 256 && a2->wParam == 13 )
    {
      v13 = StrToID(L"SaveControlsModuleInner");
      v14 = DirectUI::Element::FindDescendent(v2, v13);
      v15 = v14;
      if ( v14 )
      {
        v4 = _ControlHostHasFocus(*((struct CAppControlHost **)v14 + 25));
        if ( !v4 )
        {
          v16 = *(_QWORD *)(*((_QWORD *)v15 + 25) + 328LL);
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 88LL))(v16);
        }
      }
    }
  }
  return v4;
}
