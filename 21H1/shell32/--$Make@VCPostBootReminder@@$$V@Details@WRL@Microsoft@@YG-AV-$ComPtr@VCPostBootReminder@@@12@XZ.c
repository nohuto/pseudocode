/*
 * XREFs of ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x69961F69
 * Callers:
 *     _CPostBootReminder_CreateInstance@12 @ 0x69961E60 (_CPostBootReminder_CreateInstance@12.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69961EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@WRL@Microsoft@@QAE@XZ @ 0x69961FCE (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellReminderManager@@UIShellService.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CPostBootReminder **__thiscall Microsoft::WRL::Details::Make<CPostBootReminder,>(CPostBootReminder **this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  size_t v5; // [esp-4h] [ebp-Ch]

  *this = 0;
  v2 = operator new(0x220u, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v5) = 544;
    memset(v2, 0, v5);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>(v3);
    *v3 = &CPostBootReminder::`vftable';
    v3[1] = &CPostBootReminder::`vftable'{for `IShellServiceObject'};
    v3[2] = &CPostBootReminder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryContinue>'};
    *((_BYTE *)v3 + 540) = 0;
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(*this);
    *this = (CPostBootReminder *)v3;
  }
  return this;
}
