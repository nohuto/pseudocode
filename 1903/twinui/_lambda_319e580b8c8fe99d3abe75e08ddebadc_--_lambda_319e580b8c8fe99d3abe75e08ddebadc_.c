/*
 * XREFs of _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x180311C00
 * Callers:
 *     ??$QueueEventInvocation@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@PEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x180311840 (--$QueueEventInvocation@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEA.c)
 *     ?OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180328140 (-OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C820 (-OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ.c)
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x18032C940 (-OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ.c)
 *     ?OnShowing@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18032F940 (-OnShowing@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<invoker>,
        const CMarshaledInterface *<marshalEventArgs>,
        CMarshaledInterface::CMarshalStream **<hEvent>,
        CCachedFileUpdaterUI **a4)
{
  <invoker>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<marshalEventArgs>->m_marshal.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<marshalEventArgs>[1].m_marshal.ptr_;
  LODWORD(<invoker>[2].ptr_) = <marshalEventArgs>[2].m_marshal.ptr_;
  <invoker>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*<hEvent>;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<invoker> + 3);
  <invoker>[4].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*a4;
}
