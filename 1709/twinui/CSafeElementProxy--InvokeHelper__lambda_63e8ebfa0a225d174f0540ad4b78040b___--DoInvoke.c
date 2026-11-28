/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::DoInvoke @ 0x1803AC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802B8670 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  void *v3; // rcx
  DirectUI::Element *ppT; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 16) + 16LL), (FlowUIBase **)&ppT) >= 0 )
  {
    v2 = (struct DirectUI::Event *)DirectUI::HAllocAndZero(0x20uLL);
    if ( v2 )
    {
      v2->uidType._address = 0LL;
      v2->uidType = SettingsUIEvent::AppCommandsRetrieved;
      DirectUI::Element::_PostEvent(ppT, v2, 33784);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
