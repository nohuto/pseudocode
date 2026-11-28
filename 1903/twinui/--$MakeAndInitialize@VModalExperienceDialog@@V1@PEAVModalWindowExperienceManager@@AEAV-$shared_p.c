/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802C5E58
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@@012@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802C5F60 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@A_ea_1802C5F60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ModalExperienceDialog@@QEAA@XZ @ 0x1802C7A6C (--0ModalExperienceDialog@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z @ 0x1802C9F28 (-Attach@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CE330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802CE330.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802CE8C4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        ModalExperienceDialog **result,
        ModalWindowExperienceManager **<args_0>,
        std::shared_ptr<ViewInfoAuto> *<args_1>,
        ModalExperienceDialogConfigFlags *<args_2>)
{
  ModalExperienceDialog *v8; // rax
  int v9; // edi
  ModalExperienceDialog *v10; // rax
  ModalExperienceDialogConfigFlags v11; // r9d
  ModalExperienceDialog *ptr; // rbx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  Microsoft::WRL::ComPtr<ModalExperienceDialog> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (ModalExperienceDialog *)operator new(0x138uLL, &std::nothrow);
  if ( v8 )
  {
    ModalExperienceDialog::ModalExperienceDialog(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::Attach(&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v9 = ModalExperienceDialog::RuntimeClassInitialize(object.ptr_, *<args_0>, <args_1>, v11);
    if ( v9 >= 0 )
    {
      if ( ptr )
      {
        v13 = *(_QWORD *)&ptr->gap98[8];
        while ( v13 >= 0 )
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->gap98[8], v13 + 1, v13);
          if ( v14 == v13 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v9 = 0;
    }
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
