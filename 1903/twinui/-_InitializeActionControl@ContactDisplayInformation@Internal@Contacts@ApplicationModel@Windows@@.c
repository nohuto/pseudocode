/*
 * XREFs of ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D9EA8
 * Callers:
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801DA080 (-_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D4C24 (--$As@U-$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collecti.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D8B44 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z @ 0x1801E3404 (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlTyp.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControl(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::ApplicationModel::Contacts::Internal::ControlType controlType,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *pServiceDescriptions)
{
  int v8; // ebx
  Microsoft::WRL::Wrappers::HString *p_strDisplayName; // rdi
  Windows::ApplicationModel::Contacts::Internal::IContactActionControl *ptr; // rbx
  Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *v11; // rbx
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v12; // rbx
  HSTRING__ *hstr; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> spContactActionControl; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString strContactData; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spActionControlItem; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > spActionControlItems; // [rsp+48h] [rbp-8h] BYREF
  unsigned int ucControlItems; // [rsp+70h] [rbp+20h] BYREF

  ucControlItems = 0;
  spContactActionControl.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControl);
  v8 = Windows::ApplicationModel::Contacts::Internal::ContactActionControl_CreateInstance(
         controlType,
         pContact,
         this->_spContactPreferenceManager.ptr_,
         pServiceDescriptions,
         &spContactActionControl.ptr_,
         &ucControlItems);
  if ( v8 >= 0 )
  {
    if ( ucControlItems )
    {
      spActionControlItems.ptr_ = 0LL;
      v8 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
             &this->_spContactActionControls,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > >)&spActionControlItems);
      if ( v8 >= 0 )
        v8 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *, Windows::ApplicationModel::Contacts::Internal::IContactActionControl *))spActionControlItems.ptr_->__vftable[1].GetIids)(
               spActionControlItems.ptr_,
               spContactActionControl.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItems);
    }
    if ( v8 >= 0 )
    {
      p_strDisplayName = &this->_strDisplayName;
      if ( WindowsIsStringEmpty(this->_strDisplayName.hstr_) )
      {
        if ( ucControlItems && (controlType & 0xFFFFFFFD) == 0 )
        {
          spActionControlItems.ptr_ = 0LL;
          ptr = spContactActionControl.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItems);
          v8 = ptr->GetActionControlItems(ptr, &spActionControlItems.ptr_);
          if ( v8 >= 0 )
          {
            spActionControlItem.ptr_ = 0LL;
            v11 = spActionControlItems.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItem);
            v8 = v11->GetAt(v11, 0, &spActionControlItem.ptr_);
            if ( v8 >= 0 )
            {
              strContactData.hstr_ = 0LL;
              v12 = spActionControlItem.ptr_;
              WindowsDeleteString(0LL);
              strContactData.hstr_ = 0LL;
              v8 = v12->GetContactData(v12, &strContactData.hstr_);
              if ( v8 >= 0 )
              {
                WindowsDeleteString(p_strDisplayName->hstr_);
                hstr = strContactData.hstr_;
                p_strDisplayName->hstr_ = 0LL;
                v8 = MarkLeftToRightEmbedding(hstr, &this->_strDisplayName.hstr_);
              }
              WindowsDeleteString(strContactData.hstr_);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItems);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControl);
  return (unsigned int)v8;
}
