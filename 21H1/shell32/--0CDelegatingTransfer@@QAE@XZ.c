/*
 * XREFs of ??0CDelegatingTransfer@@QAE@XZ @ 0x69AC4A08
 * Callers:
 *     ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Z @ 0x69AC4933 (--$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$ChainInterfaces@UITransferSource2@@UITransferSource@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIFileOperationContextConsumer@@@WRL@Microsoft@@QAE@XZ @ 0x69AC49C1 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$ChainInterfaces@UITransferSource2@@.c)
 */

CDelegatingTransfer *__thiscall CDelegatingTransfer::CDelegatingTransfer(CDelegatingTransfer *this)
{
  CDelegatingTransfer *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<ITransferSource2,ITransferSource,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IFileOperationContextConsumer>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<ITransferSource2,ITransferSource,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IFileOperationContextConsumer>(this);
  *(_DWORD *)this = &CDelegatingTransfer::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CDelegatingTransfer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<ITransferSource2,ITransferSource,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IFileOperationContextConsumer>'};
  *((_DWORD *)this + 2) = &CDelegatingTransfer::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CDelegatingTransfer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFileOperationContextConsumer>'};
  return result;
}
