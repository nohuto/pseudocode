/*
 * XREFs of ?GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJPEAUHSTRING__@@PEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180149640
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004C070 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18013C590 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ?SerializePropertySet@LauncherMiscHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAPEAUIBuffer@Streams@Storage@5@@Z @ 0x180149F70 (-SerializePropertySet@LauncherMiscHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@P.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180420168 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAssociationLaunchExecuteCommand::GetSerializedPropertySetForActivationFromShellItemArray(
        CAssociationLaunchExecuteCommand *this,
        HSTRING__ *callerPackageFamilyName,
        Windows::Storage::Streams::IBuffer **serializedPropertySet)
{
  HSTRING__ **v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  HRESULT v10; // eax
  IShellItem *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Windows::Foundation::IPropertyValueStatics *v14; // rbx
  IShellItemArray *v15; // rbx
  HRESULT UriRuntimeClassFromShellItem; // eax
  unsigned int v17; // edx
  Windows::Foundation::Collections::IPropertySet *v18; // rbx
  IShellItem *v19; // rbx
  Windows::Foundation::IPropertyValueStatics *v20; // rbx
  IShellItem *v21; // rbx
  Windows::Foundation::IPropertyValueStatics *v22; // rbx
  Microsoft::WRL::ComPtr<IInspectable> valueToAdd; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HString rawUri; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> valueFactory; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+58h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+68h] [rbp-9h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> > instance; // [rsp+70h] [rbp-1h] BYREF
  __int64 v32; // [rsp+78h] [rbp+7h]
  Windows::Internal::StringReference v33; // [rsp+80h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v32 = -2LL;
  shellItem.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v33,
    (const wchar_t (*)[33])RuntimeClass_Windows_Foundation_PropertyValue);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         *v6,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&shellItem);
  v8 = v7;
  if ( v7 >= 0 )
  {
    instance.ptr_ = 0LL;
    *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&v33,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           *(HSTRING__ **)&v33._header.Reserved.Reserved2[16],
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&instance);
    v8 = v9;
    *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB6u,
        "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        v9);
LABEL_33:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&instance);
      goto LABEL_34;
    }
    valueFactory.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *)&instance,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&valueFactory);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB9u,
        "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        v10);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valueFactory);
      goto LABEL_33;
    }
    LOBYTE(valueToAdd.ptr_) = 0;
    rawUri.hstr_ = 0LL;
    ptr = shellItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rawUri);
    v12 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, Microsoft::WRL::Wrappers::HString *))ptr->__vftable[1].Release)(
            ptr,
            0LL,
            &rawUri);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 188;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        v12);
LABEL_31:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rawUri);
      goto LABEL_32;
    }
    v14 = valueFactory.ptr_;
    *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&v33,
      L"LauncherPluginActivationType",
      0x1Du,
      0x1Cu);
    v12 = ((__int64 (__fastcall *)(Windows::Foundation::IPropertyValueStatics *, _QWORD, HSTRING__ *, Microsoft::WRL::ComPtr<IInspectable> *))v14->CreateInt32)(
            v14,
            *(_QWORD *)&v33._header.Reserved.Reserved2[16],
            rawUri.hstr_,
            &valueToAdd);
    v8 = v12;
    *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
    if ( v12 < 0 )
    {
      v13 = 189;
      goto LABEL_11;
    }
    propertySet.ptr_ = 0LL;
    propertySetMap.ptr_ = 0LL;
    uri.ptr_ = 0LL;
    v15 = this->m_shellItemArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
    UriRuntimeClassFromShellItem = v15->GetItemAt(v15, 0, (IShellItem **)&uri);
    v8 = UriRuntimeClassFromShellItem;
    if ( UriRuntimeClassFromShellItem >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySet);
      UriRuntimeClassFromShellItem = CreateUriRuntimeClassFromShellItem(
                                       (IShellItem *)uri.ptr_,
                                       (Windows::Foundation::IUriRuntimeClass **)&propertySet);
      v8 = UriRuntimeClassFromShellItem;
      if ( UriRuntimeClassFromShellItem >= 0 )
      {
        v18 = propertySet.ptr_;
        WindowsDeleteString((HSTRING)propertySetMap.ptr_);
        propertySetMap.ptr_ = 0LL;
        UriRuntimeClassFromShellItem = v18->__vftable[2].GetRuntimeClassName(v18, (HSTRING__ **)&propertySetMap);
        v8 = UriRuntimeClassFromShellItem;
        if ( UriRuntimeClassFromShellItem >= 0 )
        {
          v19 = shellItem.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rawUri);
          UriRuntimeClassFromShellItem = ((__int64 (__fastcall *)(IShellItem *, Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *, Microsoft::WRL::Wrappers::HString *))v19->__vftable[2].Release)(
                                           v19,
                                           propertySetMap.ptr_,
                                           &rawUri);
          v8 = UriRuntimeClassFromShellItem;
          if ( UriRuntimeClassFromShellItem >= 0 )
          {
            v20 = valueFactory.ptr_;
            *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              (Microsoft::WRL::Wrappers::HStringReference *)&v33,
              L"RawURI",
              7u,
              6u);
            UriRuntimeClassFromShellItem = ((__int64 (__fastcall *)(Windows::Foundation::IPropertyValueStatics *, _QWORD, HSTRING__ *, Microsoft::WRL::ComPtr<IInspectable> *))v20->CreateInt32)(
                                             v20,
                                             *(_QWORD *)&v33._header.Reserved.Reserved2[16],
                                             rawUri.hstr_,
                                             &valueToAdd);
            v8 = UriRuntimeClassFromShellItem;
            *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
            if ( UriRuntimeClassFromShellItem >= 0 )
            {
              v21 = shellItem.ptr_;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rawUri);
              UriRuntimeClassFromShellItem = ((__int64 (__fastcall *)(IShellItem *, HSTRING__ *, Microsoft::WRL::Wrappers::HString *))v21->__vftable[2].Release)(
                                               v21,
                                               callerPackageFamilyName,
                                               &rawUri);
              v8 = UriRuntimeClassFromShellItem;
              if ( UriRuntimeClassFromShellItem >= 0 )
              {
                v22 = valueFactory.ptr_;
                *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  (Microsoft::WRL::Wrappers::HStringReference *)&v33,
                  L"CallerPackageFamilyName",
                  0x18u,
                  0x17u);
                UriRuntimeClassFromShellItem = ((__int64 (__fastcall *)(Windows::Foundation::IPropertyValueStatics *, _QWORD, HSTRING__ *, Microsoft::WRL::ComPtr<IInspectable> *))v22->CreateInt32)(
                                                 v22,
                                                 *(_QWORD *)&v33._header.Reserved.Reserved2[16],
                                                 rawUri.hstr_,
                                                 &valueToAdd);
                v8 = UriRuntimeClassFromShellItem;
                *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
                if ( UriRuntimeClassFromShellItem >= 0 )
                {
                  UriRuntimeClassFromShellItem = LauncherMiscHelpers::SerializePropertySet(
                                                   (Windows::Foundation::Collections::IPropertySet *)instance.ptr_,
                                                   serializedPropertySet);
                  v8 = UriRuntimeClassFromShellItem;
                  if ( UriRuntimeClassFromShellItem >= 0 )
                  {
                    v8 = 0;
                    goto LABEL_30;
                  }
                  v17 = 203;
                }
                else
                {
                  v17 = 201;
                }
              }
              else
              {
                v17 = 200;
              }
            }
            else
            {
              v17 = 198;
            }
          }
          else
          {
            v17 = 197;
          }
        }
        else
        {
          v17 = 196;
        }
      }
      else
      {
        v17 = 195;
      }
    }
    else
    {
      v17 = 194;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      UriRuntimeClassFromShellItem);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
    WindowsDeleteString((HSTRING)propertySetMap.ptr_);
    propertySetMap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySet);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xB4u,
    "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
    v7);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
  return v8;
}
