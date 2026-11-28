/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CE200
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800346EC (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800829D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800829E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800829E0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800829F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800829F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180082A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_180082A00.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800CDABC (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::FodProgressHandler_::_ComPtr__anonymous_namespace_::FodProgressHandler_ @ 0x1800CDC48 (Microsoft--WRL--ComPtr__anonymous_namespace_--FodProgressHandler_--_ComPtr__anonymous_namespace_.c)
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_ @ 0x1800CDCA0 (wil--com_ptr_t__anonymous_namespace_--FodProgressHandler_wil--err_exception_policy_--_com_ptr_t_.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18001F55C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
