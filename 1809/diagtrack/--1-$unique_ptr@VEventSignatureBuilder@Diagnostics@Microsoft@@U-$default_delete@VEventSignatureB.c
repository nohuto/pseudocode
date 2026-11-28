/*
 * XREFs of ??1?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801A5F64
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$9 @ 0x1801A971B (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$6 @ 0x1801B73D7 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$6.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::EventSignatureBuilder>::~unique_ptr<Microsoft::Diagnostics::EventSignatureBuilder>(
        __int64 *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    std::vector<unsigned char>::_Tidy(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
