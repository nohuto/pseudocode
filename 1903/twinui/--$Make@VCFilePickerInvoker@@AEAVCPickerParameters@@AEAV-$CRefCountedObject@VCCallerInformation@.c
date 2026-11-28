/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x1803EBFC4
 * Callers:
 *     _lambda_2e668c7a859319ae0c3b30c41048e0af_::operator() @ 0x1803ECD04 (_lambda_2e668c7a859319ae0c3b30c41048e0af_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x18033D6F0 (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

Microsoft::WRL::ComPtr<CMessageNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
        Microsoft::WRL::ComPtr<CMessageNotificationHolder> *result,
        CPickerParameters *<args_0>,
        CRefCountedObject<CCallerInformation> *<args_1>,
        bool *<args_2>)
{
  CFilePickerInvoker *v8; // rax
  CMessageNotificationHolder *v9; // rax

  result->ptr_ = 0LL;
  v8 = (CFilePickerInvoker *)operator new(0x48uLL, &std::nothrow);
  if ( v8 )
  {
    CFilePickerInvoker::CFilePickerInvoker(v8, <args_0>, &<args_1>->CCallerInformation, *<args_2>);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v9);
  }
  return result;
}
