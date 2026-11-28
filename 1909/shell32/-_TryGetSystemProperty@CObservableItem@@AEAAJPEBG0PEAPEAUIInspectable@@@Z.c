/*
 * XREFs of ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AF8D0
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803AE2FC (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026D59C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803AD938 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803AE590 (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z @ 0x1803AEA50 (-_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FL.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ @ 0x1803AECD8 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803AF850 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x180539004 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CObservableItem::_TryGetSystemProperty(
        CObservableItem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable **a4)
{
  int PropertyKeyFromBindingPropertyName; // ebx
  CObservableItem *v9; // rcx
  int v10; // eax
  int v11; // esi
  unsigned int v12; // ebx
  int TooltipImageStreamForItemAsPropertyValue; // eax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rbx
  HSTRING_HEADER *v18; // rax
  bool v20; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-75h] BYREF
  unsigned int v22[2]; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-69h] BYREF
  __int64 v24; // [rsp+68h] [rbp-51h]
  WTS_FLAGS v25[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+78h] [rbp-41h] BYREF
  PWSTR ppszDisplay; // [rsp+80h] [rbp-39h] BYREF
  __int64 v28; // [rsp+88h] [rbp-31h]
  __int64 v29; // [rsp+90h] [rbp-29h]
  PROPERTYKEY key; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-9h] BYREF

  *a4 = 0LL;
  PropertyKeyFromBindingPropertyName = GetPropertyKeyFromBindingPropertyName(a2, &key);
  if ( PropertyKeyFromBindingPropertyName >= 0 )
  {
    if ( !(unsigned int)operator==((__int64)&key, (__int64)&PKEY_Thumbnail) )
    {
      if ( !(unsigned int)operator==((__int64)&key, (__int64)&PKEY_TooltipThumbnailStream) )
      {
        v15 = *((_QWORD *)this + 19);
        propvar.vt = 0;
        PropertyKeyFromBindingPropertyName = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPERTYKEY *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v15 + 24LL))(
                                               v15,
                                               0LL,
                                               &key,
                                               &propvar,
                                               &v26);
        if ( PropertyKeyFromBindingPropertyName >= 0 )
        {
          if ( !a3 || CompareStringOrdinal(a3, -1, L"formatdisplay", -1, 1) != 2 )
            goto LABEL_25;
          ppszDisplay = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszDisplay);
          v28 = -1LL;
          v29 = -1LL;
          PropertyKeyFromBindingPropertyName = PSFormatForDisplayAlloc(&key, &propvar, PDFF_DEFAULT, &ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName >= 0 )
          {
            *(_QWORD *)v25 = 0LL;
            v24 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            PropertyKeyFromBindingPropertyName = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                                   v24,
                                                   (__int64 *)v25);
            if ( PropertyKeyFromBindingPropertyName >= 0 )
            {
              v17 = *(_QWORD *)v25;
              *(_QWORD *)v22 = ppszDisplay;
              v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)v22,
                      v16);
              PropertyKeyFromBindingPropertyName = (*(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v17 + 144LL))(
                                                     v17,
                                                     v18[1].Reserved.Reserved1,
                                                     a4);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName < 0 )
LABEL_25:
            PropertyKeyFromBindingPropertyName = PropVariantToWinRTPropertyValue(
                                                   &propvar,
                                                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                                   (void **)a4);
        }
        PropVariantClear(&propvar);
LABEL_27:
        if ( PropertyKeyFromBindingPropertyName >= 0 )
          return (unsigned int)PropertyKeyFromBindingPropertyName;
        goto LABEL_28;
      }
      if ( a3 )
        v14 = _o__wtoi(a3);
      else
        v14 = 32;
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
                                                   this,
                                                   v14,
                                                   a4);
LABEL_16:
      PropertyKeyFromBindingPropertyName = TooltipImageStreamForItemAsPropertyValue;
      goto LABEL_27;
    }
    PropertyKeyFromBindingPropertyName = CObservableItem::_ParseImagePropertyParameters(
                                           v9,
                                           a3,
                                           (enum IMAGE_STREAM_TYPE *)&v26,
                                           &v21,
                                           v25,
                                           &v20,
                                           v22);
    if ( PropertyKeyFromBindingPropertyName >= 0 )
    {
      v10 = *((_DWORD *)this + 54);
      v11 = v22[0];
      v12 = v21;
      if ( v22[0] != v10 || v21 != *((_DWORD *)this + 55) )
      {
        if ( v10 || *((_DWORD *)this + 55) )
          CObservableItem::_RemoveThumbnailEntriesFromCachedProperties(this);
        *((_DWORD *)this + 54) = v11;
        *((_DWORD *)this + 55) = v12;
      }
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetImageForItemAsPropertyValue(
                                                   (__int64)this,
                                                   v26,
                                                   v12,
                                                   v25[0],
                                                   v20,
                                                   v11,
                                                   a4);
      goto LABEL_16;
    }
  }
LABEL_28:
  if ( CompareStringOrdinal(a2, -1, L"System_ItemsGroup", -1, 1) == 2 )
    return (unsigned int)CObservableItem::_TryGetItemsGroupProperty((struct IItem **)this, a4);
  return (unsigned int)PropertyKeyFromBindingPropertyName;
}
