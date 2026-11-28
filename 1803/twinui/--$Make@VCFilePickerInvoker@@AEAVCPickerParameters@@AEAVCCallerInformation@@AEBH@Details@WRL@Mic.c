/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x1802B3DE8
 * Callers:
 *     _lambda_59758746d3f75f2d52233a460e0f81cb_::operator() @ 0x1802B52F0 (_lambda_59758746d3f75f2d52233a460e0f81cb_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B4A10 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  void *v8; // rax
  __int64 v9; // rbx
  int v10; // edi

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v10 = *a4;
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v8);
    *(_QWORD *)(v9 + 32) = a2;
    *(_QWORD *)(v9 + 40) = a3;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_BYTE *)(v9 + 64) = 0;
    *(_QWORD *)(v9 + 56) = 0LL;
    *(_QWORD *)v9 = &CFilePickerInvoker::`vftable'{for `IInspectable'};
    *(_QWORD *)(v9 + 8) = &CFilePickerInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *(_DWORD *)(v9 + 68) = v10;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, v9);
  }
  return a1;
}
