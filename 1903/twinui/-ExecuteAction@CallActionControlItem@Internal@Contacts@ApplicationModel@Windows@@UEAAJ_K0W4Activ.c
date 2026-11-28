/*
 * XREFs of ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1801DAE14 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activati_ea_1801DAE14.c)
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x1801DF1EC (-JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DFCF0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rax
  IAgileReference *v8; // rcx
  wchar_t *StringRawBuffer; // rax
  HSTRING__ *hstr; // rcx
  int v13; // ebx
  HSTRING__ **p_spContact; // rdi
  Windows::ApplicationModel::Contacts::IContact2 *v16; // [rsp+50h] [rbp-38h] BYREF
  wchar_t *v17; // [rsp+58h] [rbp-30h] BYREF
  wchar_t *v18; // [rsp+60h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+90h] [rbp+8h] BYREF

  ptr = (Windows::ApplicationModel::Contacts::IContact2 *)this->_spFactory.ptr_;
  spActivatedEventArgs.ptr_ = 0LL;
  v8 = this->_gpContactPreferenceManager.m_agileRef.ptr_;
  v16 = ptr;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)v8, 0LL);
  hstr = this->_strControlId.hstr_;
  v17 = StringRawBuffer;
  v18 = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> >)&spActivatedEventArgs,
          (const wchar_t **)&v18,
          (const wchar_t **)&v17,
          &v16);
  if ( v13 >= 0 )
  {
    p_spContact = (HSTRING__ **)&this->_spContact;
    if ( !this->_spContact.ptr_ )
    {
      WindowsDeleteString(0LL);
      *p_spContact = 0LL;
      v13 = JoinActionAndServiceId(
              *(HSTRING__ **)&this->gap38,
              this->_strControlId.hstr_,
              (HSTRING__ **)&this->_spContact);
    }
    if ( v13 >= 0 )
      v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              (Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)((char *)this - 40),
              spActivatedEventArgs.ptr_,
              *p_spContact,
              AVSP_USE_MORE,
              ullSourceHwnd,
              activationSource,
              hstrSourceAppUserModelId,
              ullSearchResultsHwnd,
              0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatedEventArgs);
  return (unsigned int)v13;
}
