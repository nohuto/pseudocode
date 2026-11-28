/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x180367B5C
 * Callers:
 *     _lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator() @ 0x180368A2C (_lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1802B4CB8 (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
        __int64 *a1,
        struct CPickerParameters *a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  CFilePickerInvoker *v8; // rax
  CFilePickerInvoker *v9; // rax

  *a1 = 0LL;
  v8 = (CFilePickerInvoker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CFilePickerInvoker::CFilePickerInvoker(
           v8,
           a2,
           (struct CCallerInformation *)((a3 + 8) & -(__int64)(a3 != 0)),
           *a4);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v9);
  }
  return a1;
}
