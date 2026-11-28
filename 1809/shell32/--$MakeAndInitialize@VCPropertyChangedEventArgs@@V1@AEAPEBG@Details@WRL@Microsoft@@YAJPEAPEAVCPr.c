/*
 * XREFs of ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803A7990
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1803ABFE0 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z @ 0x1803AC150 (-NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803B11A4 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1803B14D8 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x1803B17F8 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801FD6A0 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??0CPropertyChangedEventArgs@@QEAA@XZ @ 0x1803A88A4 (--0CPropertyChangedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
        __int64 *a1,
        const unsigned __int16 **a2)
{
  CPropertyChangedEventArgs *v4; // rax
  int v5; // edi
  CPropertyChangedEventArgs *v6; // rax
  const unsigned __int16 *v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CPropertyChangedEventArgs *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CPropertyChangedEventArgs::CPropertyChangedEventArgs(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v10, (__int64)v6);
    v7 = *a2;
    v8 = v10;
    v11 = v7;
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (Microsoft::WRL::Wrappers::HString *)(v10 + 32),
           &v11);
    if ( v5 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
