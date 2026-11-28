/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018CCC0
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180186BB4 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801853E8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z @ 0x180186178 (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801862B8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180188D40 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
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
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
        v9 = ((__int64 (__fastcall *)(Windows::Foundation::IPropertyValueStatics *, __int64, Microsoft::WRL::ComPtr<IInspectable> *))ptr->CreateDateTime)(
               ptr,
               dtInstanceStartDate.UniversalTime,
               &spInspectable);
        if ( v9 >= 0 )
          v9 = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                 &spInspectable,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::DateTime> > >)&this->_spInstanceStartDate,
                 v12);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValueFactory);
    }
  }
  return (unsigned int)v9;
}
