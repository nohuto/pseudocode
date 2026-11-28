/*
 * XREFs of ?SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180054A10
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051470 (-Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051690 (-Invoke@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800517F0 (-Invoke@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Tsf3OverrideEnablementChanged@PEBDAEA_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_N@Z @ 0x1800538BC (--$Tsf3OverrideEnablementChanged@PEBDAEA_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_N@Z.c)
 *     ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90 (-SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCHTIMEDataBase::SetTsf3OverrideEnabled(CCHTIMEDataBase *this, char a2)
{
  __int64 v2; // rax
  _BYTE *v3; // rsi
  const unsigned __int16 *v5; // rbx
  char v6; // al
  Tsf3OverrideUtil *v7; // rcx
  const unsigned __int16 *v8; // r9
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v3 = (char *)this + 28;
  *((_BYTE *)this + 28) = a2;
  v5 = (const unsigned __int16 *)(*(__int64 (**)(void))(v2 + 88))();
  v6 = (*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 80LL))(this);
  LOBYTE(v7) = *v3;
  Tsf3OverrideUtil::SetTsf3OverrideEnabled(v7, v6, v5, v8);
  v10 = (*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 96LL))(this);
  ImeSettingsTraceLoggingTelemetry::Tsf3OverrideEnablementChanged<char const *,bool &>((LPCSTR *)&v10, (__int64)v3);
  return 0LL;
}
