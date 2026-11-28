/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_0a2a4109f6405980e7c6df91f12147e1___::DoInvoke @ 0x1803D9020
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802B8670 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_0a2a4109f6405980e7c6df91f12147e1___::DoInvoke(__int64 a1)
{
  UID *v2; // rax
  void *v3; // rcx
  DirectUI::Element *ppT; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 16) + 16LL), (FlowUIBase **)&ppT) >= 0 )
  {
    v2 = (UID *)DirectUI::HAllocAndZero(0x28uLL);
    if ( v2 )
    {
      v2[1]._address = 0LL;
      v2[1]._address = SharableItemSelectionChangeEvent::SelectionChange._address;
      LODWORD(v2[4]._address) = *(_DWORD *)(a1 + 8);
      DirectUI::Element::_PostEvent(ppT, (struct DirectUI::Event *)v2, 33784);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids);
      }
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
