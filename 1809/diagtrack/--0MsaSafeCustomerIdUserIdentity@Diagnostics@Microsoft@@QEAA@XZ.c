/*
 * XREFs of ??0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180229000
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x180228EF8 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022AB34 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *__fastcall Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::MsaSafeCustomerIdUserIdentity(
        Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *this)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 9LL;
  v3[0] = L"consumers";
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(this, v3);
  *(_QWORD *)this = &Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::`vftable';
  return this;
}
