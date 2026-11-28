/*
 * XREFs of ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18039CEE8
 * Callers:
 *     ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x18039E100 (-get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windo.c)
 *     ?get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18039E180 (-get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18005C298 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     IsDisplayDeviceAllowed @ 0x180399FE8 (IsDisplayDeviceAllowed.c)
 */

__int64 __fastcall CPlayToTarget::_GetDeviceInformationWithLock(CPlayToTarget *this)
{
  bool v1; // r13
  char v2; // r14
  char v3; // r15
  char v4; // r12
  HSTRING__ *hstr; // rcx
  PCWSTR StringRawBuffer; // rax
  HRESULT ObjectProperties; // edi
  Microsoft::WRL::Details::Dummy v8; // r8
  unsigned int v9; // esi
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  CPlayToTarget *v21; // rsi
  HSTRING__ *v22; // rbx
  HSTRING v23; // rcx
  __int16 pProperties; // [rsp+48h] [rbp-C0h]
  unsigned int pProperties_4; // [rsp+4Ch] [rbp-BCh]
  Microsoft::WRL::Wrappers::HString v27; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *strRef; // [rsp+60h] [rbp-A8h] BYREF
  CPlayToTarget *v29; // [rsp+68h] [rbp-A0h]
  _DEVPROPCOMPKEY keys[5]; // [rsp+70h] [rbp-98h]
  __int64 v31; // [rsp+110h] [rbp+8h]

  *(_DEVPROPKEY *)((char *)&keys[0].Key + 8) = DEVPKEY_NAME;
  *(_DEVPROPKEY *)((char *)&keys[1].Key + 8) = DEVPKEY_Device_SupportsAudio;
  v29 = this;
  *(_DEVPROPKEY *)((char *)&keys[2].Key + 8) = DEVPKEY_Device_SupportsVideo;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v27.hstr_ = 0LL;
  v4 = 0;
  pProperties = 0;
  *(_DEVPROPKEY *)((char *)&keys[3].Key + 8) = DEVPKEY_Device_SupportsImages;
  *(_QWORD *)&keys[1].Key.fmtid.Data1 = 0LL;
  *(_QWORD *)&keys[2].Key.fmtid.Data1 = 0LL;
  *(_QWORD *)&keys[3].Key.fmtid.Data1 = 0LL;
  *(_QWORD *)&keys[4].Key.fmtid.Data1 = 0LL;
  v31 = 0LL;
  hstr = this->_strDeviceId.hstr_;
  *(_DEVPROPKEY *)((char *)&keys[4].Key + 8) = DEVPKEY_DeviceInterface_ClassGuid;
  StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
  LODWORD(strRef) = 0;
  ObjectProperties = DevGetObjectProperties(8LL, StringRawBuffer, 4LL, 5LL);
  if ( ObjectProperties < 0 )
    goto LABEL_54;
  v9 = (unsigned int)strRef;
  while ( v9 < pProperties_4 )
  {
    v10 = *(_DWORD *)(48LL * v9 + 0x10);
    if ( v10 != 10 )
      goto LABEL_14;
    v11 = *(_QWORD *)(48LL * v9) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(48LL * v9 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v11 && *(_DWORD *)(48LL * v9 + 0x20) == 18 )
    {
      strRef = *(wchar_t **)(48LL * v9 + 0x28);
      ObjectProperties = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                           &v27,
                           (const wchar_t **)&strRef,
                           v8);
    }
    else
    {
LABEL_14:
      if ( v10 != 8 )
        goto LABEL_20;
      v12 = *(_QWORD *)(48LL * v9) - *(_QWORD *)&DEVPKEY_Device_SupportsAudio.fmtid.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(48LL * v9 + 8) - *(_QWORD *)DEVPKEY_Device_SupportsAudio.fmtid.Data4;
      if ( !v12 && *(_DWORD *)(48LL * v9 + 0x20) == 17 )
      {
        v2 = 1;
        v1 = **(_BYTE **)(48LL * v9 + 0x28) == 0xFF;
      }
      else
      {
LABEL_20:
        if ( v10 != 9 )
          goto LABEL_26;
        v13 = *(_QWORD *)(48LL * v9) - *(_QWORD *)&DEVPKEY_Device_SupportsVideo.fmtid.Data1;
        if ( !v13 )
          v13 = *(_QWORD *)(48LL * v9 + 8) - *(_QWORD *)DEVPKEY_Device_SupportsVideo.fmtid.Data4;
        if ( !v13 && *(_DWORD *)(48LL * v9 + 0x20) == 17 )
        {
          v3 = 1;
          LOBYTE(pProperties) = **(_BYTE **)(48LL * v9 + 0x28) == 0xFF;
        }
        else
        {
LABEL_26:
          if ( v10 != 10 )
            goto LABEL_32;
          v14 = *(_QWORD *)(48LL * v9) - *(_QWORD *)&DEVPKEY_Device_SupportsImages.fmtid.Data1;
          if ( !v14 )
            v14 = *(_QWORD *)(48LL * v9 + 8) - *(_QWORD *)DEVPKEY_Device_SupportsImages.fmtid.Data4;
          if ( !v14 && *(_DWORD *)(48LL * v9 + 0x20) == 17 )
          {
            v4 = 1;
            HIBYTE(pProperties) = **(_BYTE **)(48LL * v9 + 0x28) == 0xFF;
          }
          else
          {
LABEL_32:
            if ( v10 != 4 )
              goto LABEL_46;
            v15 = *(_QWORD *)(48LL * v9) - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
            if ( !v15 )
              v15 = *(_QWORD *)(48LL * v9 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
            if ( v15 || *(_DWORD *)(48LL * v9 + 0x20) != 13 )
              goto LABEL_46;
            v16 = *(_QWORD **)(48LL * v9 + 0x28);
            v17 = *v16 - *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1;
            if ( *v16 == *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1 )
              v17 = v16[1] - *(_QWORD *)DEVINTERFACE_AUDIO_RENDER.Data4;
            if ( v17 )
            {
              v18 = *v16 - *(_QWORD *)&GUID_DEVINTERFACE_MONITOR.Data1;
              if ( *v16 == *(_QWORD *)&GUID_DEVINTERFACE_MONITOR.Data1 )
                v18 = v16[1] - *(_QWORD *)GUID_DEVINTERFACE_MONITOR.Data4;
              if ( v18 || !IsDisplayDeviceAllowed() )
              {
                v19 = *(_QWORD **)(48LL * v9 + 0x28);
                v20 = *v19 - *(_QWORD *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data1;
                if ( *v19 == *(_QWORD *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data1 )
                  v20 = v19[1] - *(_QWORD *)GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data4;
                if ( v20 )
                  goto LABEL_46;
              }
              v1 = 1;
              pProperties = 257;
            }
            else
            {
              v1 = 1;
            }
            v2 = 1;
            v3 = 1;
            v4 = 1;
          }
        }
      }
    }
LABEL_46:
    ++v9;
    if ( ObjectProperties < 0 )
      break;
  }
  v21 = v29;
  if ( ObjectProperties >= 0 )
  {
    v22 = v27.hstr_;
    if ( v27.hstr_ && v2 && v3 && v4 )
    {
      v23 = v29->_strDeviceName.hstr_;
      ObjectProperties = 0;
      v27.hstr_ = 0LL;
      WindowsDeleteString(v23);
      v21->_strDeviceName.hstr_ = v22;
      *(_WORD *)&v21->_bSupportsVideo = pProperties;
      v21->_bSupportsAudio = v1;
      v21->_bHaveDeviceInfo = 1;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
  }
LABEL_54:
  WindowsDeleteString(v27.hstr_);
  return (unsigned int)ObjectProperties;
}
