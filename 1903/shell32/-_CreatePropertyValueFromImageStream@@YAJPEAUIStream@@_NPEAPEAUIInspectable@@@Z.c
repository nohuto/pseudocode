/*
 * XREFs of ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803AD68C
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803ADF98 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803AEBF0 (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18026DB8C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DEEC (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$?0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z @ 0x1803A44E4 (--$-0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z.c)
 *     ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z @ 0x1803A45FC (--$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHST.c)
 */

__int64 __fastcall _CreatePropertyValueFromImageStream(struct IStream *a1, char a2, struct IInspectable **a3)
{
  const unsigned __int16 *v6; // rdx
  int v7; // ebx
  HSTRING v8; // rbx
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v7 = CreateRandomAccessStreamOverStream(a1, 0LL, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v17);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v15 = 0LL;
      v12 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[33])v6);
      v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             *v12,
             &v15);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v15 + 152LL))(
               v15,
               v17,
               a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    }
    else
    {
      v16 = 0LL;
      v8 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[42])v6);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      v7 = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>((__int64)v8, &v16);
      if ( v7 >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        v7 = (**v16)(v16, &GUID_23d86411_202f_41b2_8c5b_a8a3b333800b, &v18);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          v9 = v18;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, v17, &v15);
          if ( v7 >= 0 )
          {
            v19 = 0LL;
            v11 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               string,
                               (const unsigned __int16 (*)[33])v10);
            v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                   *v11,
                   &v19);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v19 + 152LL))(
                     v19,
                     v16,
                     a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)v7;
}
