/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke @ 0x180380EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802A85A0 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  const unsigned __int8 *address; // rcx
  void *v4; // rcx
  DirectUI::Element *ppT; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 24) + 16LL), (FlowUIBase **)&ppT) >= 0 )
  {
    v2 = (struct DirectUI::Event *)DirectUI::HAllocAndZero(0x20uLL);
    if ( v2 )
    {
      v2->uidType._address = 0LL;
      address = AccountsSettingsUIEvent::AppAccountSettingsRetrieved._address;
      if ( *(_DWORD *)(a1 + 16) )
        address = AccountsSettingsUIEvent::AppAccountSettingError._address;
      v2->uidType._address = address;
      DirectUI::Element::_PostEvent(ppT, v2, 33784);
    }
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    SetEvent(v4);
}
