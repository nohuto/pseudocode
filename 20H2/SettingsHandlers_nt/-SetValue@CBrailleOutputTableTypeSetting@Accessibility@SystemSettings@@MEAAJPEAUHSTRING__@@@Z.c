/*
 * XREFs of ?SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F734 (-SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@G.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032274 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::SetValue(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        HSTRING a2)
{
  char *StringRawBuffer; // rax
  unsigned __int64 v3; // r8
  unsigned int v4; // edi
  volatile signed __int32 *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-38h]
  void *v9[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-18h]

  StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  if ( *(_WORD *)StringRawBuffer )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)&StringRawBuffer[2 * v3] );
  }
  else
  {
    v3 = 0LL;
  }
  std::wstring::assign(v9, StringRawBuffer, v3);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v7,
    &xmmword_18039F630);
  v4 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(v7, v9);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v8;
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  if ( v10 >= 8 )
    operator delete(v9[0]);
  return v4;
}
