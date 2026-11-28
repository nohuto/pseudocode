/*
 * XREFs of ?IncrementTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAXXZ @ 0x180054580
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051470 (-Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051690 (-Invoke@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800517F0 (-Invoke@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCHTIMEDataBase::IncrementTsf3FeedbackSiufCount(CCHTIMEDataBase *this)
{
  const unsigned __int16 *v2; // rbx
  Tsf3OverrideUtil *v3; // rax
  const unsigned __int16 *v4; // r8

  v2 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 88LL))(this);
  v3 = (Tsf3OverrideUtil *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 80LL))(this);
  Tsf3OverrideUtil::IncrementTsf3FeedbackSiufCount(v3, v2, v4);
}
