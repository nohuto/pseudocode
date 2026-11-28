/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800DD010
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800DD060 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x1803F9C78 (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  unsigned int HasFocus; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v8; // rdi
  __int64 v9; // rcx

  HasFocus = 1;
  if ( !(unsigned int)CSaveControlsModule::HasFocusIO(this) && a2->message == 256 && a2->wParam == 13 )
  {
    v6 = StrToID(L"SaveControlsModuleInner");
    Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 240), v6);
    v8 = Descendent;
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)Descendent + 26));
      if ( !HasFocus )
      {
        v9 = *(_QWORD *)(*((_QWORD *)v8 + 26) + 336LL);
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 88LL))(v9);
      }
    }
  }
  return HasFocus;
}
