/*
 * XREFs of ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x1803CA6FC
 * Callers:
 *     ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x1803CB840 (-get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windo.c)
 *     ?get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CB8C0 (-get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     IsDisplayDeviceAllowed @ 0x1803C78D0 (IsDisplayDeviceAllowed.c)
 */

__int64 __fastcall CPlayToTarget::_GetDeviceInformationWithLock(CPlayToTarget *this)
{
  bool v1; // r13
  char v2; // r14
  char v3; // r15
  char v4; // r12
  HSTRING__ *hstr; // rcx
  PCWSTR StringRawBuffer; // rax
  int ObjectProperties; // edi
  Microsoft::WRL::Details::Dummy v8; // r8
  unsigned int pszStringData; // esi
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
  unsigned __int64 cchStringData; // rsi
  HSTRING__ *v22; // rbx
  HSTRING v23; // rcx
  __int16 pProperties; // [rsp+48h] [rbp-C0h]
  unsigned int pProperties_4; // [rsp+4Ch] [rbp-BCh]
  Microsoft::WRL::Wrappers::HString v27; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+60h] [rbp-A8h] BYREF
  _DEVPROPKEY v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+8Ch] [rbp-7Ch]
  __int64 v31; // [rsp+90h] [rbp-78h]
  _DEVPROPKEY v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+ACh] [rbp-5Ch]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  _DEVPROPKEY v35; // [rsp+B8h] [rbp-50h]
  int v36; // [rsp+CCh] [rbp-3Ch]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  _DEVPROPKEY v38; // [rsp+D8h] [rbp-30h]
  int v39; // [rsp+ECh] [rbp-1Ch]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  _DEVPROPKEY v41; // [rsp+F8h] [rbp-10h]
  int v42; // [rsp+10Ch] [rbp+4h]
  __int64 v43; // [rsp+110h] [rbp+8h]

  v29 = DEVPKEY_NAME;
  v32 = DEVPKEY_Device_SupportsAudio;
  strRef._cchStringData = (unsigned __int64)this;
  v35 = DEVPKEY_Device_SupportsVideo;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v27.hstr_ = 0LL;
  v4 = 0;
  pProperties = 0;
  v38 = DEVPKEY_Device_SupportsImages;
  v30 = 0;
  v31 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v42 = 0;
  v43 = 0LL;
  hstr = this->_strDeviceId.hstr_;
  v41 = DEVPKEY_DeviceInterface_ClassGuid;
  StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
  LODWORD(strRef._pszStringData) = 0;
  ObjectProperties = DevGetObjectProperties(8LL, StringRawBuffer, 4LL, 5LL);
  if ( ObjectProperties < 0 )
    goto LABEL_54;
  pszStringData = (unsigned int)strRef._pszStringData;
  while ( pszStringData < pProperties_4 )
  {
    v10 = *(_DWORD *)(48LL * pszStringData + 0x10);
    if ( v10 != 10 )
      goto LABEL_14;
    v11 = *(_QWORD *)(48LL * pszStringData) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(48LL * pszStringData + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v11 && *(_DWORD *)(48LL * pszStringData + 0x20) == 18 )
    {
      strRef._pszStringData = *(wchar_t **)(48LL * pszStringData + 0x28);
      ObjectProperties = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                           &v27,
                           &strRef,
                           v8);
    }
    else
    {
LABEL_14:
      if ( v10 != 8 )
        goto LABEL_20;
      v12 = *(_QWORD *)(48LL * pszStringData) - *(_QWORD *)&DEVPKEY_Device_SupportsAudio.fmtid.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(48LL * pszStringData + 8) - *(_QWORD *)DEVPKEY_Device_SupportsAudio.fmtid.Data4;
      if ( !v12 && *(_DWORD *)(48LL * pszStringData + 0x20) == 17 )
      {
        v2 = 1;
        v1 = **(_BYTE **)(48LL * pszStringData + 0x28) == 0xFF;
      }
      else
      {
LABEL_20:
        if ( v10 != 9 )
          goto LABEL_26;
        v13 = *(_QWORD *)(48LL * pszStringData) - *(_QWORD *)&DEVPKEY_Device_SupportsVideo.fmtid.Data1;
        if ( !v13 )
          v13 = *(_QWORD *)(48LL * pszStringData + 8) - *(_QWORD *)DEVPKEY_Device_SupportsVideo.fmtid.Data4;
        if ( !v13 && *(_DWORD *)(48LL * pszStringData + 0x20) == 17 )
        {
          v3 = 1;
          LOBYTE(pProperties) = **(_BYTE **)(48LL * pszStringData + 0x28) == 0xFF;
        }
        else
        {
LABEL_26:
          if ( v10 != 10 )
            goto LABEL_32;
          v14 = *(_QWORD *)(48LL * pszStringData) - *(_QWORD *)&DEVPKEY_Device_SupportsImages.fmtid.Data1;
          if ( !v14 )
            v14 = *(_QWORD *)(48LL * pszStringData + 8) - *(_QWORD *)DEVPKEY_Device_SupportsImages.fmtid.Data4;
          if ( !v14 && *(_DWORD *)(48LL * pszStringData + 0x20) == 17 )
          {
            v4 = 1;
            HIBYTE(pProperties) = **(_BYTE **)(48LL * pszStringData + 0x28) == 0xFF;
          }
          else
          {
LABEL_32:
            if ( v10 != 4 )
              goto LABEL_46;
            v15 = *(_QWORD *)(48LL * pszStringData) - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
            if ( !v15 )
              v15 = *(_QWORD *)(48LL * pszStringData + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
            if ( v15 || *(_DWORD *)(48LL * pszStringData + 0x20) != 13 )
              goto LABEL_46;
            v16 = *(_QWORD **)(48LL * pszStringData + 0x28);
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
                v19 = *(_QWORD **)(48LL * pszStringData + 0x28);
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
    ++pszStringData;
    if ( ObjectProperties < 0 )
      break;
  }
  cchStringData = strRef._cchStringData;
  if ( ObjectProperties >= 0 )
  {
    v22 = v27.hstr_;
    if ( v27.hstr_ && v2 && v3 && v4 )
    {
      v23 = *(HSTRING *)(strRef._cchStringData + 128);
      ObjectProperties = 0;
      v27.hstr_ = 0LL;
      WindowsDeleteString(v23);
      *(_QWORD *)(cchStringData + 128) = v22;
      *(_WORD *)(cchStringData + 137) = pProperties;
      *(_BYTE *)(cchStringData + 136) = v1;
      *(_BYTE *)(cchStringData + 112) = 1;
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
