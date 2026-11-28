/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180341B18
 * Callers:
 *     BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60___ @ 0x18033FED8 (BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60___.c)
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x180340220 (BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const_&___ptr64_ @ 0x180340BE4 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82____.c)
 *     CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___ @ 0x1803419B4 (CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___--CDispatchNotification__lambda.c)
 *     CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x180341A24 (CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___--CDispatchNotification__lambda.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x180341A84 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--CDispatchNotification__lambda.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
