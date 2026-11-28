/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B3180
 * Callers:
 *     _lambda_dd395a8e0e4d0f6efe28bb9e595aea84_::operator() @ 0x1800AAC50 (_lambda_dd395a8e0e4d0f6efe28bb9e595aea84_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800B8110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOpe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800B8120 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IKeyValuePair@P.c)
 *     ??$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1801B2BE8 (--$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x1801B3210 (-Release@CPickerClosingOperation@@UEAAKXZ.c)
 *     ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x18027111C (--1-$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180283B50 (-InternalRelease@-$ComPtr@V-$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultLifet.c)
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x180304C80 (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x180304E64 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_ @ 0x180306190 (_lambda_a578415573e8bfc44b1862f7b949aa2e_--__lambda_a578415573e8bfc44b1862f7b949aa2e_.c)
 *     ??_G?$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803065D0 (--_G-$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18030A090 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A6364 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 56);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v1 - 1, v1);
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
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
