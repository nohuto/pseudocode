/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x180353E7C
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18034FD40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180071194 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetCapabilities@@YAJKPEAK@Z @ 0x180350908 (-GetCapabilities@@YAJKPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  __int64 v4; // r9
  WCHAR *v5; // rdx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  __int64 FileW; // r12
  signed int Error; // ebx
  HWND DeviceInfoList; // rsi
  unsigned int v11; // r15d
  WCHAR *v12; // r14
  __int64 v13; // rdi
  CONFIGRET Device_IDW; // eax
  LSTATUS v15; // eax
  char v16; // di
  LSTATUS ValueW; // eax
  int hTemplateFile; // [rsp+30h] [rbp-D0h]
  SIZE_T uBytes; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  DEVNODE pdnDevInst; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 OutBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+90h] [rbp-70h] BYREF
  __int128 v32; // [rsp+94h] [rbp-6Ch]
  __int64 v33; // [rsp+A4h] [rbp-5Ch]
  int v34; // [rsp+ACh] [rbp-54h]
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-40h] BYREF
  DEVINST dnDevInst[4]; // [rsp+D0h] [rbp-30h]
  __int128 v38; // [rsp+E0h] [rbp-20h]
  WCHAR FileName[8]; // [rsp+F0h] [rbp-10h] BYREF
  OLECHAR pvData[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[200]; // [rsp+150h] [rbp+50h] BYREF

  *a3 = 0;
  v4 = 7LL;
  v5 = FileName;
  do
  {
    if ( v4 == -2147483639 )
      break;
    v6 = *(WCHAR *)((char *)v5 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  FileW = (__int64)CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  OutBuffer = 0LL;
  v28 = 0;
  if ( Error < 0
    || (BytesReturned = 0, !DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, &BytesReturned, 0LL))
    && (Error = ResultFromKnownLastError(), Error < 0) )
  {
    DeviceInfoList = a2;
    goto LABEL_20;
  }
  if ( (_DWORD)OutBuffer != 7 )
  {
    Error = -2147467259;
    goto LABEL_73;
  }
  DeviceInfoList = (HWND)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == HWND_MESSAGE|0x2LL )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_20:
      if ( Error < 0 )
        goto LABEL_73;
      goto LABEL_21;
    }
  }
  if ( !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_20;
  }
LABEL_21:
  v11 = 0;
  while ( 1 )
  {
    v31 = 32;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0LL, &GUID_DEVINTERFACE_DISK, v11, &v31) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    v12 = 0LL;
    LODWORD(uBytes) = 0;
    if ( Error >= 0 )
    {
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, &v31, 0LL, 0LL, &uBytes, 0LL, hTemplateFile)
        || ResultFromKnownLastError() != -2147024774 )
      {
        Error = -2147418113;
      }
      else
      {
        v12 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
        Error = v12 == 0LL ? 0x8007000E : 0;
      }
    }
    v36 = 0LL;
    *(_OWORD *)dnDevInst = 0LL;
    v38 = 0LL;
    if ( Error < 0 )
      goto LABEL_33;
    *(_DWORD *)v12 = 8;
    LODWORD(v36) = 48;
    if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(
                          DeviceInfoList,
                          &v31,
                          v12,
                          (unsigned int)uBytes,
                          0LL,
                          &v36,
                          hTemplateFile) )
    {
      Error = ResultFromKnownLastError();
LABEL_33:
      v13 = -1LL;
      if ( Error < 0 )
        goto LABEL_37;
    }
    v13 = (__int64)CreateFileW(v12 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
    Error = v13 == -1 ? ResultFromKnownLastError() : 0;
LABEL_37:
    v29 = 0LL;
    v30 = 0;
    if ( Error < 0 )
      goto LABEL_42;
    BytesReturned = 0;
    if ( DeviceIoControl((HANDLE)v13, 0x2D1080u, 0LL, 0, &v29, 0xCu, &BytesReturned, 0LL) )
      break;
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_41;
LABEL_42:
    CloseHandle((HANDLE)v13);
    LocalFree(v12);
    ++v11;
    if ( Error < 0 )
      goto LABEL_73;
  }
  Error = 0;
LABEL_41:
  if ( HIDWORD(v29) != HIDWORD(OutBuffer) )
    goto LABEL_42;
  CloseHandle((HANDLE)FileW);
  FileW = -1LL;
  CloseHandle((HANDLE)v13);
  memset_0(Buffer, 0, sizeof(Buffer));
  Device_IDW = CM_Get_Device_IDW(dnDevInst[1], Buffer, 0xC8u, 0);
  pdnDevInst = 0;
  if ( Device_IDW )
  {
LABEL_45:
    Error = -2147467259;
    goto LABEL_47;
  }
  Error = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
LABEL_47:
  while ( Error >= 0 )
  {
    Error = GetCapabilities(pdnDevInst, &pcbData);
    if ( Error >= 0 )
    {
      if ( (pcbData & 4) != 0 )
      {
        if ( CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) )
        {
          Error = -2147467259;
        }
        else
        {
          Error = 0;
          v15 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
                  0,
                  0x20019u,
                  &phkResult);
          if ( v15 )
          {
            v16 = 0;
            if ( v15 > 0 )
              Error = (unsigned __int16)v15 | 0x80070000;
            else
              Error = v15;
          }
          else
          {
            v16 = 1;
          }
          if ( Error >= 0 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(phkResult, 0LL, 0LL, 2u, 0LL, pvData, &pcbData);
            if ( ValueW )
            {
              if ( ValueW > 0 )
                Error = (unsigned __int16)ValueW | 0x80070000;
              else
                Error = ValueW;
            }
          }
          if ( v16 )
            RegCloseKey(phkResult);
          if ( Error >= 0 )
            Error = CLSIDFromString(pvData, &pclsid);
        }
        break;
      }
      BytesReturned = 0;
      if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
        goto LABEL_45;
      Error = 0;
      pdnDevInst = BytesReturned;
    }
  }
  v26 = 0LL;
  if ( Error >= 0 )
  {
    Error = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 2u, &GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787, &v26);
    if ( Error >= 0 )
    {
      *a3 = 1;
      Error = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *, __int64))(*(_QWORD *)v26 + 24LL))(v26, a2, Buffer, 5LL);
    }
  }
  LocalFree(v12);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
LABEL_73:
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return (unsigned int)Error;
}
