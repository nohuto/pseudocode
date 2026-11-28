/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___::DoInvoke @ 0x1802FF4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18021CB70 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  __int64 v3; // rcx
  void *v4; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64 *)&v5) >= 0 )
  {
    v2 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      v3 = AccountsSettingsUIEvent::AppAccountSettingsRetrieved;
      if ( *(_DWORD *)(a1 + 16) )
        v3 = AccountsSettingsUIEvent::AppAccountSettingError;
      *((_QWORD *)v2 + 1) = v3;
      DirectUI::Element::_PostEvent(v5, v2, 33784);
    }
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    SetEvent(v4);
}
