/*
 * XREFs of ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18039BF58
 * Callers:
 *     ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x18039D170 (-get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windo.c)
 *     ?get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18039D1F0 (-get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180052518 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     IsDisplayDeviceAllowed @ 0x180399058 (IsDisplayDeviceAllowed.c)
 */

__int64 __fastcall CPlayToTarget::_GetDeviceInformationWithLock(HSTRING *this)
{
  bool v1; // r13
  char v2; // r14
  char v3; // r15
  char v4; // r12
  HSTRING v5; // rcx
  PCWSTR StringRawBuffer; // rax
  int ObjectProperties; // edi
  unsigned int v8; // esi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  CPlayToTarget *v20; // rsi
  HSTRING v21; // rbx
  HSTRING v22; // rcx
  __int16 v24; // [rsp+48h] [rbp-C0h]
  unsigned int v25; // [rsp+4Ch] [rbp-BCh]
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v27; // [rsp+60h] [rbp-A8h] BYREF
  CPlayToTarget *v28; // [rsp+68h] [rbp-A0h]
  DEVPROPKEY v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+8Ch] [rbp-7Ch]
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int128 v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+A8h] [rbp-60h]
  int v34; // [rsp+ACh] [rbp-5Ch]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int128 v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C8h] [rbp-40h]
  int v38; // [rsp+CCh] [rbp-3Ch]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  __int128 v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E8h] [rbp-20h]
  int v42; // [rsp+ECh] [rbp-1Ch]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  DEVPROPKEY v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+10Ch] [rbp+4h]
  __int64 v46; // [rsp+110h] [rbp+8h]

  v29 = DEVPKEY_NAME;
  v33 = 8;
  v32 = DEVPKEY_Device_SupportsAudio;
  v28 = (CPlayToTarget *)this;
  v37 = 9;
  v1 = 0;
  v2 = 0;
  v36 = DEVPKEY_Device_SupportsVideo;
  v3 = 0;
  string = 0LL;
  v4 = 0;
  v24 = 0;
  v40 = DEVPKEY_Device_SupportsImages;
  v30 = 0;
  v31 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v38 = 0;
  v39 = 0LL;
  v41 = 10;
  v42 = 0;
  v43 = 0LL;
  v45 = 0;
  v46 = 0LL;
  v5 = this[13];
  v44 = DEVPKEY_DeviceInterface_ClassGuid;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  LODWORD(v27) = 0;
  ObjectProperties = DevGetObjectProperties(8LL, StringRawBuffer, 4LL, 5LL);
  if ( ObjectProperties < 0 )
    goto LABEL_54;
  v8 = (unsigned int)v27;
  while ( v8 < v25 )
  {
    v9 = *(_DWORD *)(48LL * v8 + 0x10);
    if ( v9 != 10 )
      goto LABEL_14;
    v10 = *(_QWORD *)(48LL * v8) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(48LL * v8 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v10 && *(_DWORD *)(48LL * v8 + 0x20) == 18 )
    {
      v27 = *(const unsigned __int16 **)(48LL * v8 + 0x28);
      ObjectProperties = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                           (Microsoft::WRL::Wrappers::HString *)&string,
                           &v27);
    }
    else
    {
LABEL_14:
      if ( v9 != 8 )
        goto LABEL_20;
      v11 = *(_QWORD *)(48LL * v8) - DEVPKEY_Device_SupportsAudio;
      if ( !v11 )
        v11 = *(_QWORD *)(48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_Device_SupportsAudio + 1);
      if ( !v11 && *(_DWORD *)(48LL * v8 + 0x20) == 17 )
      {
        v2 = 1;
        v1 = **(_BYTE **)(48LL * v8 + 0x28) == 0xFF;
      }
      else
      {
LABEL_20:
        if ( v9 != 9 )
          goto LABEL_26;
        v12 = *(_QWORD *)(48LL * v8) - DEVPKEY_Device_SupportsVideo;
        if ( !v12 )
          v12 = *(_QWORD *)(48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_Device_SupportsVideo + 1);
        if ( !v12 && *(_DWORD *)(48LL * v8 + 0x20) == 17 )
        {
          v3 = 1;
          LOBYTE(v24) = **(_BYTE **)(48LL * v8 + 0x28) == 0xFF;
        }
        else
        {
LABEL_26:
          if ( v9 != 10 )
            goto LABEL_32;
          v13 = *(_QWORD *)(48LL * v8) - DEVPKEY_Device_SupportsImages;
          if ( !v13 )
            v13 = *(_QWORD *)(48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_Device_SupportsImages + 1);
          if ( !v13 && *(_DWORD *)(48LL * v8 + 0x20) == 17 )
          {
            v4 = 1;
            HIBYTE(v24) = **(_BYTE **)(48LL * v8 + 0x28) == 0xFF;
          }
          else
          {
LABEL_32:
            if ( v9 != 4 )
              goto LABEL_46;
            v14 = *(_QWORD *)(48LL * v8) - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
            if ( !v14 )
              v14 = *(_QWORD *)(48LL * v8 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
            if ( v14 || *(_DWORD *)(48LL * v8 + 0x20) != 13 )
              goto LABEL_46;
            v15 = *(_QWORD **)(48LL * v8 + 0x28);
            v16 = *v15 - *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1;
            if ( *v15 == *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1 )
              v16 = v15[1] - *(_QWORD *)DEVINTERFACE_AUDIO_RENDER.Data4;
            if ( v16 )
            {
              v17 = *v15 - *(_QWORD *)&GUID_DEVINTERFACE_MONITOR.Data1;
              if ( *v15 == *(_QWORD *)&GUID_DEVINTERFACE_MONITOR.Data1 )
                v17 = v15[1] - *(_QWORD *)GUID_DEVINTERFACE_MONITOR.Data4;
              if ( v17 || !IsDisplayDeviceAllowed() )
              {
                v18 = *(_QWORD **)(48LL * v8 + 0x28);
                v19 = *v18 - *(_QWORD *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data1;
                if ( *v18 == *(_QWORD *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data1 )
                  v19 = v18[1] - *(_QWORD *)GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data4;
                if ( v19 )
                  goto LABEL_46;
              }
              v1 = 1;
              v24 = 257;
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
    ++v8;
    if ( ObjectProperties < 0 )
      break;
  }
  v20 = v28;
  if ( ObjectProperties >= 0 )
  {
    v21 = string;
    if ( string && v2 && v3 && v4 )
    {
      v22 = (HSTRING)*((_QWORD *)v28 + 14);
      ObjectProperties = 0;
      string = 0LL;
      WindowsDeleteString(v22);
      *((_QWORD *)v20 + 14) = v21;
      *(_WORD *)((char *)v20 + 121) = v24;
      *((_BYTE *)v20 + 120) = v1;
      *((_BYTE *)v20 + 96) = 1;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
  }
LABEL_54:
  WindowsDeleteString(string);
  return (unsigned int)ObjectProperties;
}
