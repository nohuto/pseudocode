/*
 * XREFs of ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x180399444
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180399C90 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039CF4C (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800379A8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18007B0A4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDeviceController@Streaming@Media@1@@Z @ 0x180396FAC (--$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

bool __fastcall IsWakeableDevice(struct DeviceDisplayItem *a1)
{
  bool v2; // di
  bool v3; // si
  unsigned int v4; // r8d
  unsigned int i; // ebx
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  __int64 *v10; // rax
  unsigned int j; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  INT32 result; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-BCh]
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING string1; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  HSTRING string2[5]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v26[264]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  if ( dword_1805D7E3C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D7E3C);
    if ( dword_1805D7E3C == -1 )
    {
      dword_1805D78D0 = 0;
      xmmword_1805D78C0 = DEVPKEY_Device_PacketWakeSupported;
      dword_1805D78D4 = 0;
      qword_1805D78D8 = 0LL;
      xmmword_1805D78E0 = DEVPKEY_Device_UDN;
      dword_1805D78F0 = 6;
      dword_1805D78F4 = 0;
      qword_1805D78F8 = 0LL;
      Init_thread_footer(&dword_1805D7E3C);
    }
  }
  v26[0] = 0;
  if ( (int)DevGetObjectProperties(1LL, (char *)a1 + 16, 0LL, 2LL) >= 0 )
  {
    v4 = v18;
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(_DWORD *)(v24 + 48LL * i + 16);
      if ( v6 )
        goto LABEL_12;
      v7 = *(_QWORD *)(v24 + 48LL * i) - DEVPKEY_Device_PacketWakeSupported;
      if ( !v7 )
        v7 = *(_QWORD *)(v24 + 48LL * i + 8) - *((_QWORD *)&DEVPKEY_Device_PacketWakeSupported + 1);
      if ( v7 || *(_DWORD *)(v24 + 48LL * i + 32) != 17 )
      {
LABEL_12:
        if ( v6 == 6 )
        {
          v8 = *(_QWORD *)(v24 + 48LL * i) - DEVPKEY_Device_UDN;
          if ( !v8 )
            v8 = *(_QWORD *)(v24 + 48LL * i + 8) - *((_QWORD *)&DEVPKEY_Device_UDN + 1);
          if ( !v8 && *(_DWORD *)(v24 + 48LL * i + 32) == 18 )
          {
            if ( *(_DWORD *)(v24 + 48LL * i + 36) )
            {
              if ( *(_QWORD *)(v24 + 48LL * i + 40) )
              {
                if ( !v26[0] )
                {
                  v9 = StringCchCopyW((char *)v26, 260LL, *(char **)(v24 + 48LL * i + 40));
                  v4 = v18;
                  if ( v9 < 0 )
                    v26[0] = 0;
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
      if ( v26[0] )
      {
        v23 = 0LL;
        v21 = 0LL;
        LODWORD(v19) = 0;
        v10 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           string2,
                           L"Windows.Media.Streaming.DeviceController");
        if ( (int)Windows::Foundation::ActivateInstance<Windows::Media::Streaming::IDeviceController>(*v10, &v23) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, &v21) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 56LL))(v21, &v19);
        }
        for ( j = 0; j < (unsigned int)v19; ++j )
        {
          v20 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, j, &v20) >= 0 )
          {
            string1 = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 80LL))(v20, &string1) >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)string2,
                (const WCHAR *)v26);
              result = 0;
              WindowsCompareStringOrdinal(string1, string2[0], &result);
              if ( !result )
              {
                if ( (*(int (__fastcall **)(__int64, INT32 *))(*(_QWORD *)v20 + 192LL))(v20, &result) >= 0 )
                  v2 = result == 2;
                if ( string1 )
                  WindowsDeleteString(string1);
                v13 = v20;
                if ( v20 )
                {
                  v20 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                }
                break;
              }
            }
            if ( string1 )
              WindowsDeleteString(string1);
          }
          v12 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        v14 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        v15 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
  }
  return v2;
}
