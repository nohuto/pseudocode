/*
 * XREFs of ??_GMiniTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801401E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::MiniTraceProfileDef *__fastcall Microsoft::Diagnostics::MiniTraceProfileDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::MiniTraceProfileDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
