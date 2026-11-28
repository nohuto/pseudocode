/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18006C238
 * Callers:
 *     ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800697C0 (-DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180069870 (-DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D086C (-PayloadTypeFromName@@YA-AW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D0960 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18023983C (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
