/*
 * XREFs of CPostBootReminder_CreateInstance @ 0x1802C2FB0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1802BFB18 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C08BC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIShellReminderManager.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802C1780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISh_ea_1802C1780.c)
 */

__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, const GUID *a2, CPostBootReminder **a3)
{
  int CanCastTo; // edi
  CPostBootReminder *v6; // rbx
  volatile int *v7; // rdx
  CPostBootReminder *v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  CanCastTo = -2147221232;
  if ( !a1 )
  {
    CanCastTo = -2147024882;
    Microsoft::WRL::Details::Make<CPostBootReminder,>(&v9);
    v6 = v9;
    if ( v9 )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v6;
        (*(void (__fastcall **)(CPostBootReminder *))(*(_QWORD *)v6 + 8LL))(v6);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::CanCastTo(
                      (__int64)v6,
                      a2);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CPostBootReminder *))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
        (__int64)v6,
        v7);
    }
  }
  return (unsigned int)CanCastTo;
}
