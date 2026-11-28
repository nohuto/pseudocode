/*
 * XREFs of ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18039A3D4
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18039AC20 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039DEDC (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800815F8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDeviceController@Streaming@Media@1@@Z @ 0x180397F4C (--$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

bool __fastcall IsWakeableDevice(DeviceDisplayItem *pDevItem)
{
  bool v2; // di
  bool v3; // si
  unsigned int v4; // r8d
  unsigned int i; // ebx
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  HSTRING__ **v10; // rax
  unsigned int j; // ebx
  Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *v12; // rcx
  Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *ptr; // rcx
  HSTRING__ *hstring; // rcx
  const _DEVPROPERTY *v15; // rcx
  unsigned int cDevices; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-BCh]
  Microsoft::WRL::ComPtr<Windows::Media::Streaming::IBasicDevice> spDevice; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> > spDevices; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::String strUDN; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::Streaming::IDeviceController> spDeviceController; // [rsp+68h] [rbp-A0h] BYREF
  const _DEVPROPERTY *pProp; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  Windows::Internal::StringReference v25; // [rsp+80h] [rbp-88h] BYREF
  wchar_t szUDN[268]; // [rsp+A0h] [rbp-68h] BYREF

  v2 = 0;
  v3 = 0;
  if ( dword_1805D9E34 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9E34);
    if ( dword_1805D9E34 == -1 )
    {
      Keys_7[0].Key = DEVPKEY_Device_PacketWakeSupported;
      Keys_7[0].Store = DEVPROP_STORE_SYSTEM;
      Keys_7[0].LocaleName = 0LL;
      Keys_7[1].Key = DEVPKEY_Device_UDN;
      Keys_7[1].Store = DEVPROP_STORE_SYSTEM;
      Keys_7[1].LocaleName = 0LL;
      Init_thread_footer(&dword_1805D9E34);
    }
  }
  szUDN[4] = 0;
  if ( (int)DevGetObjectProperties(1LL, pDevItem->szID, 0LL, 2LL) >= 0 )
  {
    v4 = v18;
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(_DWORD *)(v24 + 48LL * i + 16);
      if ( v6 )
        goto LABEL_12;
      v7 = *(_QWORD *)(v24 + 48LL * i) - *(_QWORD *)&DEVPKEY_Device_PacketWakeSupported.fmtid.Data1;
      if ( !v7 )
        v7 = *(_QWORD *)(v24 + 48LL * i + 8) - *(_QWORD *)DEVPKEY_Device_PacketWakeSupported.fmtid.Data4;
      if ( v7 || *(_DWORD *)(v24 + 48LL * i + 32) != 17 )
      {
LABEL_12:
        if ( v6 == 6 )
        {
          v8 = *(_QWORD *)(v24 + 48LL * i) - *(_QWORD *)&DEVPKEY_Device_UDN.fmtid.Data1;
          if ( !v8 )
            v8 = *(_QWORD *)(v24 + 48LL * i + 8) - *(_QWORD *)DEVPKEY_Device_UDN.fmtid.Data4;
          if ( !v8 && *(_DWORD *)(v24 + 48LL * i + 32) == 18 )
          {
            if ( *(_DWORD *)(v24 + 48LL * i + 36) )
            {
              if ( *(_QWORD *)(v24 + 48LL * i + 40) )
              {
                if ( !szUDN[4] )
                {
                  v9 = StringCchCopyW(&szUDN[4], 0x104uLL, *(const wchar_t **)(v24 + 48LL * i + 40));
                  v4 = v18;
                  if ( v9 < 0 )
                    szUDN[4] = 0;
                }
              }
            }
          }
        }
      }
      else
      {
        v3 = **(_BYTE **)(v24 + 48LL * i + 40) == 0xFF;
      }
    }
    DevFreeObjectProperties(v4, v24);
    v24 = 0LL;
    if ( v3 )
    {
      if ( szUDN[4] )
      {
        pProp = 0LL;
        strUDN._hstring = 0LL;
        LODWORD(spDevice.ptr_) = 0;
        Windows::Internal::StringReference::StringReference(
          &v25,
          (const wchar_t (*)[41])RuntimeClass_Windows_Media_Streaming_DeviceController);
        if ( (int)Windows::Foundation::ActivateInstance<Windows::Media::Streaming::IDeviceController>(
                    *v10,
                    (Windows::Media::Streaming::IDeviceController **)&pProp) >= 0
          && (*(int (__fastcall **)(const _DEVPROPERTY *, Windows::Internal::String *))(*(_QWORD *)&pProp->CompKey.Key.fmtid.Data1
                                                                                      + 48LL))(
               pProp,
               &strUDN) >= 0 )
        {
          (*(void (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Media::Streaming::IBasicDevice> *))(*(_QWORD *)strUDN._hstring + 56LL))(
            strUDN._hstring,
            &spDevice);
        }
        for ( j = 0; j < LODWORD(spDevice.ptr_); ++j )
        {
          spDevices.ptr_ = 0LL;
          if ( (*(int (__fastcall **)(HSTRING__ *, _QWORD, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> > *))(*(_QWORD *)strUDN._hstring + 48LL))(
                 strUDN._hstring,
                 j,
                 &spDevices) >= 0 )
          {
            spDeviceController.ptr_ = 0LL;
            if ( ((int (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *, Microsoft::WRL::ComPtr<Windows::Media::Streaming::IDeviceController> *))spDevices.ptr_->SetAt)(
                   spDevices.ptr_,
                   &spDeviceController) >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(&v25, &szUDN[4]);
              cDevices = 0;
              WindowsCompareStringOrdinal((HSTRING)spDeviceController.ptr_, v25._hstring, (INT32 *)&cDevices);
              if ( !cDevices )
              {
                if ( ((int (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *, unsigned int *))spDevices.ptr_->__vftable[1].GetAt)(
                       spDevices.ptr_,
                       &cDevices) >= 0 )
                  v2 = cDevices == 2;
                if ( spDeviceController.ptr_ )
                  WindowsDeleteString((HSTRING)spDeviceController.ptr_);
                ptr = spDevices.ptr_;
                if ( spDevices.ptr_ )
                {
                  spDevices.ptr_ = 0LL;
                  ptr->Release(ptr);
                }
                break;
              }
            }
            if ( spDeviceController.ptr_ )
              WindowsDeleteString((HSTRING)spDeviceController.ptr_);
          }
          v12 = spDevices.ptr_;
          if ( spDevices.ptr_ )
          {
            spDevices.ptr_ = 0LL;
            v12->Release(v12);
          }
        }
        hstring = strUDN._hstring;
        if ( strUDN._hstring )
        {
          strUDN._hstring = 0LL;
          (*(void (__fastcall **)(HSTRING__ *))(*(_QWORD *)hstring + 16LL))(hstring);
        }
        v15 = pProp;
        if ( pProp )
        {
          pProp = 0LL;
          (*(void (__fastcall **)(const _DEVPROPERTY *))(*(_QWORD *)&v15->CompKey.Key.fmtid.Data1 + 16LL))(v15);
        }
      }
    }
  }
  return v2;
}
