/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180144EC8
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013D5B8 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18013C590 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z @ 0x18013CAE4 (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013F6B0 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::RuntimeClassInitialize(
        CRemoveAppointmentOperation *this,
        const wchar_t *pszAppointmentId,
        Windows::Foundation::DateTime dtInstanceStartDate,
        const wchar_t *pszSourcePackageFamilyName,
        CAppointmentHostedWindowActivationInfo *pHostedWindowActivationInfo)
{
  int v9; // edi
  HSTRING__ **v10; // rax
  Windows::Foundation::IPropertyValueStatics *ptr; // rdi
  void **v12; // r8
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+20h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> spValueFactory; // [rsp+28h] [rbp-60h] BYREF
  Windows::Internal::StringReference v16; // [rsp+30h] [rbp-58h] BYREF

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(
    &this->_spAppointmentHostedWindowActivationInfo,
    pHostedWindowActivationInfo);
  if ( pszAppointmentId )
    v9 = Windows::Internal::String::_InitializeHelper(&this->_strAppointmentId, pszAppointmentId);
  else
    v9 = -2147467261;
  if ( v9 >= 0 )
  {
    v9 = pszSourcePackageFamilyName
       ? Windows::Internal::String::_InitializeHelper(&this->_strSourcePackageFamilyName, pszSourcePackageFamilyName)
       : -2147467261;
    if ( v9 >= 0 )
    {
      spValueFactory.ptr_ = 0LL;
      Windows::Internal::StringReference::StringReference(
        &v16,
        (const wchar_t (*)[33])RuntimeClass_Windows_Foundation_PropertyValue);
      v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             *v10,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&spValueFactory);
      if ( v9 >= 0 )
      {
        spInspectable.ptr_ = 0LL;
        ptr = spValueFactory.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspectable);
        v9 = ((__int64 (__fastcall *)(Windows::Foundation::IPropertyValueStatics *, __int64, Microsoft::WRL::ComPtr<IInspectable> *))ptr->CreateDateTime)(
               ptr,
               dtInstanceStartDate.UniversalTime,
               &spInspectable);
        if ( v9 >= 0 )
          v9 = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                 &spInspectable,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::DateTime> > >)&this->_spInstanceStartDate,
                 v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspectable);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValueFactory);
    }
  }
  return (unsigned int)v9;
}
