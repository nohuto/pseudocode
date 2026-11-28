/*
 * XREFs of ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CDF94
 * Callers:
 *     ??1?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CD834 (--1-$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U-$default_delete@VHttpRequest@Diagnostics@M.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@7@VHttpMethod@23@1AEBV?$vector@EV?$allocator@E@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800CE024 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE16C (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CD87C (--1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::HttpRequest *__fastcall Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(
        Microsoft::Diagnostics::HttpRequest *this)
{
  Microsoft::Diagnostics::HttpRequest::~HttpRequest(this);
  operator delete(this);
  return this;
}
