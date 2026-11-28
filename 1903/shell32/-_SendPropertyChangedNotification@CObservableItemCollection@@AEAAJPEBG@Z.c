/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x1803AFC3C
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803AB070 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803AB2A0 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AE888 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AED48 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803A5100 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803A5CAC (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 */

__int64 __fastcall CObservableItemCollection::_SendPropertyChangedNotification(
        CObservableItemCollection *this,
        const unsigned __int16 *a2)
{
  int v3; // edi
  const unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = a2;
  ++*((_DWORD *)this + 42);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
         &v6,
         &v5);
  if ( v3 >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
      (RTL_SRWLOCK *)this + 27,
      ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
      v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return (unsigned int)v3;
}
