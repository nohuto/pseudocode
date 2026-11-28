/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x180320D1C
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031CE50 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800964D8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  WCHAR *v4; // rdx
  __int64 v5; // r9
  WCHAR v6; // ax
  WCHAR *v7; // rcx
  WCHAR *v8; // rax
  __int64 FileW; // r12
  signed int Error; // ebx
  HWND DeviceInfoList; // rsi
  unsigned int v12; // r15d
  WCHAR *v13; // r14
  __int64 v14; // rdi
  CONFIGRET Device_IDW; // eax
  char v16; // al
  LSTATUS v17; // eax
  char v18; // di
  LSTATUS ValueW; // eax
  LPVOID v20; // rcx
  int hTemplateFile; // [rsp+30h] [rbp-D0h]
  SIZE_T uBytes; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  DEVNODE pdnDevInst; // [rsp+5Ch] [rbp-A4h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  ULONG pulRegDataType; // [rsp+64h] [rbp-9Ch] BYREF
  LPVOID v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 OutBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+94h] [rbp-6Ch]
  __int64 v37; // [rsp+9Ch] [rbp-64h]
  __int64 v38; // [rsp+A4h] [rbp-5Ch]
  int v39; // [rsp+ACh] [rbp-54h]
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v41[12]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR FileName[8]; // [rsp+F0h] [rbp-10h] BYREF
  OLECHAR pvData[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[200]; // [rsp+150h] [rbp+50h] BYREF

  *a3 = 0;
  v4 = FileName;
  v5 = 7LL;
  do
  {
    if ( v5 == -2147483639 )
      break;
    v6 = *(WCHAR *)((char *)v4 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v6 )
      break;
    *v4++ = v6;
    --v5;
  }
  while ( v5 );
  v7 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v8 = v4 - 1;
  if ( v5 )
    v8 = v4;
  *v8 = 0;
  FileName[4] = (unsigned __int16)CharUpperW(v7);
  FileW = (__int64)CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  OutBuffer = 0LL;
  v32 = 0;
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
    goto LABEL_78;
  }
  DeviceInfoList = (HWND)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == HWND_MESSAGE|0x2LL )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_20:
      if ( Error < 0 )
        goto LABEL_78;
      goto LABEL_21;
    }
  }
  if ( !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_20;
  }
LABEL_21:
  v12 = 0;
  while ( 1 )
  {
    v35 = 32;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0LL, &GUID_DEVINTERFACE_DISK, v12, &v35) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LODWORD(uBytes) = 0;
    v13 = 0LL;
    if ( Error >= 0 )
    {
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, &v35, 0LL, 0LL, &uBytes, 0LL, hTemplateFile)
        || ResultFromKnownLastError() != -2147024774 )
      {
        Error = -2147418113;
      }
      else
      {
        v13 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
        Error = v13 == 0LL ? 0x8007000E : 0;
      }
    }
    memset_0(v41, 0, sizeof(v41));
    if ( Error < 0 )
      goto LABEL_33;
    *(_DWORD *)v13 = 8;
    v41[0] = 48;
    if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(
                          DeviceInfoList,
                          &v35,
                          v13,
                          (unsigned int)uBytes,
                          0LL,
                          v41,
                          hTemplateFile) )
    {
      Error = ResultFromKnownLastError();
LABEL_33:
      v14 = -1LL;
      if ( Error < 0 )
        goto LABEL_37;
    }
    v14 = (__int64)CreateFileW(v13 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
    Error = v14 == -1 ? ResultFromKnownLastError() : 0;
LABEL_37:
    v33 = 0LL;
    v34 = 0;
    if ( Error < 0 )
      goto LABEL_42;
    BytesReturned = 0;
    if ( DeviceIoControl((HANDLE)v14, 0x2D1080u, 0LL, 0, &v33, 0xCu, &BytesReturned, 0LL) )
      break;
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_41;
LABEL_42:
    CloseHandle((HANDLE)v14);
    LocalFree(v13);
    ++v12;
    if ( Error < 0 )
      goto LABEL_78;
  }
  Error = 0;
LABEL_41:
  if ( HIDWORD(v33) != HIDWORD(OutBuffer) )
    goto LABEL_42;
  CloseHandle((HANDLE)FileW);
  FileW = -1LL;
  CloseHandle((HANDLE)v14);
  memset_0(Buffer, 0, sizeof(Buffer));
  Device_IDW = CM_Get_Device_IDW(v41[5], Buffer, 0xC8u, 0);
  pdnDevInst = 0;
  if ( Device_IDW )
    Error = -2147467259;
  else
    Error = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
  while ( Error >= 0 )
  {
    v28 = 0;
    Error = 0;
    BytesReturned = 4;
    if ( CM_Get_DevNode_Registry_Property_ExW(pdnDevInst, 0x10u, &pulRegDataType, &v28, &BytesReturned, 0, 0LL)
      || pulRegDataType != 4
      || BytesReturned < 4 )
    {
      v16 = 0;
      Error = -2147467259;
      v28 = 0;
    }
    else
    {
      v16 = v28;
    }
    if ( Error < 0 )
      break;
    if ( (v16 & 4) != 0 )
    {
      if ( CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) )
      {
        Error = -2147467259;
        v30 = 0LL;
        goto LABEL_77;
      }
      Error = 0;
      v17 = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
              0,
              0x20019u,
              &phkResult);
      if ( v17 )
      {
        v18 = 0;
        if ( v17 > 0 )
          Error = (unsigned __int16)v17 | 0x80070000;
        else
          Error = v17;
      }
      else
      {
        v18 = 1;
      }
      if ( Error >= 0 )
      {
        pulRegDataType = 78;
        ValueW = RegGetValueW(phkResult, 0LL, 0LL, 2u, 0LL, pvData, &pulRegDataType);
        if ( ValueW )
        {
          if ( ValueW > 0 )
            Error = (unsigned __int16)ValueW | 0x80070000;
          else
            Error = ValueW;
        }
      }
      if ( v18 )
        RegCloseKey(phkResult);
      if ( Error >= 0 )
        Error = CLSIDFromString(pvData, &pclsid);
      break;
    }
    BytesReturned = 0;
    if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
    {
      Error = -2147467259;
    }
    else
    {
      Error = 0;
      pdnDevInst = BytesReturned;
    }
  }
  v30 = 0LL;
  if ( Error >= 0 )
  {
    Error = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 2u, &GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787, &v30);
    if ( Error >= 0 )
    {
      v20 = v30;
      *a3 = 1;
      Error = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *, __int64))(*(_QWORD *)v20 + 24LL))(v20, a2, Buffer, 5LL);
    }
  }
LABEL_77:
  LocalFree(v13);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v30);
LABEL_78:
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return (unsigned int)Error;
}
