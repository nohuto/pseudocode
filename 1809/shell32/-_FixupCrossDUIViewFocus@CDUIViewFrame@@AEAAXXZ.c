/*
 * XREFs of ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18008E6B0
 * Callers:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18008E5F8 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F31F0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A156C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_FixupCrossDUIViewFocus(CDUIViewFrame *this)
{
  __int64 KeyFocusedElement; // rax
  __int64 v3; // rax
  struct IUnknown *v4; // rcx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
  if ( KeyFocusedElement )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CDUIView::Class) )
    {
      v4 = (struct IUnknown *)*((_QWORD *)this + 16);
      v5 = 0LL;
      if ( (int)IUnknown_QueryObject(v4, &OID_ListControl, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, &v5) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v5 + 88LL))(v5, 1LL);
      if ( v5 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
