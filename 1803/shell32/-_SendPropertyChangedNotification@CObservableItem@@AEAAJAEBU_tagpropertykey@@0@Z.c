/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18034A3E0
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180345A30 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x180340810 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803413D8 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803416BC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180343E74 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803474B0 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18034961C (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x18034A04C (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x1804BBBD8 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v3; // ebx
  int v4; // esi
  __int64 v8; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v10; // rcx
  char v11; // di
  const unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-49h] BYREF
  PCWSTR v16; // [rsp+30h] [rbp-41h] BYREF
  HSTRING v17; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, HSTRING *); // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-11h]
  __int64 v23; // [rsp+68h] [rbp-9h]
  unsigned __int16 *v24; // [rsp+70h] [rbp-1h] BYREF
  __int64 v25; // [rsp+78h] [rbp+7h]
  __int64 v26; // [rsp+80h] [rbp+Fh]
  struct _tagpropertykey v27; // [rsp+88h] [rbp+17h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 64) - 1;
  do
  {
    if ( v4 < 0 )
      break;
    v15 = 0LL;
    v3 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 31,
           v4,
           &v15);
    if ( v3 >= 0 )
    {
      v20 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  &v15,
                  (__int64 *)&v20) < 0 )
      {
        v3 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 31,
          v4);
      }
      else
      {
        v8 = (__int64)v20;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 56LL))(v8, &string);
        if ( v3 >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v3 = CObservableItem::_ParsePropertyNameAndParameters(v10, StringRawBuffer, &v21, &v24);
          if ( v3 >= 0 )
          {
            if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null)
              && (unsigned int)operator==((__int64)a3, (__int64)&PKEY_Null) )
            {
              goto LABEL_16;
            }
            v11 = 0;
            WindowsDeleteString(0LL);
            v17 = 0LL;
            if ( (int)CObservableItem::_GetRemappedPropertyName(this, v21, &v17) >= 0 )
            {
              v12 = WindowsGetStringRawBuffer(v17, 0LL);
              if ( (int)GetPropertyKeyFromBindingPropertyName(v12, &v27) >= 0 )
              {
                if ( !(unsigned int)operator==((__int64)a2, (__int64)&v27)
                  && !(unsigned int)operator==(v13, (__int64)&PKEY_Null)
                  || (v11 = 1, (unsigned int)operator==((__int64)a3, (__int64)&v27)) )
                {
                  v11 = 0;
                }
              }
            }
            WindowsDeleteString(v17);
            if ( v11 )
            {
LABEL_16:
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
              v3 = (**v20)(v20, &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178, &v17);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 24LL))(v17);
                if ( v3 >= 0 )
                {
                  v19 = 0LL;
                  v16 = WindowsGetStringRawBuffer(string, 0LL);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
                         &v19,
                         &v16);
                  if ( v3 >= 0 )
                    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                      (RTL_SRWLOCK *)this + 28,
                      ((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                      v19);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    --v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
