/*
 * XREFs of sub_18035488C @ 0x18035488C
 * Callers:
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180351318 @ 0x180351318 (sub_180351318.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035488C(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v4; // r9
  WCHAR *v5; // rdx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  __int64 FileW; // r12
  signed int v9; // ebx
  __int64 DeviceInfoList; // rsi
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
    v6 = *(WCHAR *)((char *)v5 + (char *)&qword_180628B38 - (char *)FileName);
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
  FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)(a1 + 52));
  FileW = (__int64)CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == -1 )
    v9 = sub_180036360();
  else
    v9 = 0;
  OutBuffer = 0LL;
  v28 = 0;
  if ( v9 < 0
    || (BytesReturned = 0, !DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, &BytesReturned, 0LL))
    && (v9 = sub_180036360(), v9 < 0) )
  {
    DeviceInfoList = a2;
    goto LABEL_20;
  }
  if ( (_DWORD)OutBuffer != 7 )
  {
    v9 = -2147467259;
    goto LABEL_73;
  }
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == -1 )
  {
    v9 = sub_180036360();
    if ( v9 < 0 )
    {
LABEL_20:
      if ( v9 < 0 )
        goto LABEL_73;
      goto LABEL_21;
    }
  }
  if ( !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &unk_1806376E8, 0LL, 18LL, 0LL, 0LL) )
  {
    v9 = sub_180036360();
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
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0LL, &unk_1806376E8, v11, &v31) )
      v9 = 0;
    else
      v9 = sub_180036360();
    v12 = 0LL;
    LODWORD(uBytes) = 0;
    if ( v9 >= 0 )
    {
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, &v31, 0LL, 0LL, &uBytes, 0LL, hTemplateFile)
        || sub_180036360() != -2147024774 )
      {
        v9 = -2147418113;
      }
      else
      {
        v12 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
        v9 = v12 == 0LL ? 0x8007000E : 0;
      }
    }
    v36 = 0LL;
    *(_OWORD *)dnDevInst = 0LL;
    v38 = 0LL;
    if ( v9 < 0 )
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
      v9 = sub_180036360();
LABEL_33:
      v13 = -1LL;
      if ( v9 < 0 )
        goto LABEL_37;
    }
    v13 = (__int64)CreateFileW(v12 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
    v9 = v13 == -1 ? sub_180036360() : 0;
LABEL_37:
    v29 = 0LL;
    v30 = 0;
    if ( v9 < 0 )
      goto LABEL_42;
    BytesReturned = 0;
    if ( DeviceIoControl((HANDLE)v13, 0x2D1080u, 0LL, 0, &v29, 0xCu, &BytesReturned, 0LL) )
      break;
    v9 = sub_180036360();
    if ( v9 >= 0 )
      goto LABEL_41;
LABEL_42:
    CloseHandle((HANDLE)v13);
    LocalFree(v12);
    ++v11;
    if ( v9 < 0 )
      goto LABEL_73;
  }
  v9 = 0;
LABEL_41:
  if ( HIDWORD(v29) != HIDWORD(OutBuffer) )
    goto LABEL_42;
  CloseHandle((HANDLE)FileW);
  FileW = -1LL;
  CloseHandle((HANDLE)v13);
  memset(Buffer, 0, sizeof(Buffer));
  Device_IDW = CM_Get_Device_IDW(dnDevInst[1], Buffer, 0xC8u, 0);
  pdnDevInst = 0;
  if ( Device_IDW )
  {
LABEL_45:
    v9 = -2147467259;
    goto LABEL_47;
  }
  v9 = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
LABEL_47:
  while ( v9 >= 0 )
  {
    v9 = sub_180351318(pdnDevInst, &pcbData);
    if ( v9 >= 0 )
    {
      if ( (pcbData & 4) != 0 )
      {
        if ( CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) )
        {
          v9 = -2147467259;
        }
        else
        {
          v9 = 0;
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
              v9 = (unsigned __int16)v15 | 0x80070000;
            else
              v9 = v15;
          }
          else
          {
            v16 = 1;
          }
          if ( v9 >= 0 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(phkResult, 0LL, 0LL, 2u, 0LL, pvData, &pcbData);
            if ( ValueW )
            {
              if ( ValueW > 0 )
                v9 = (unsigned __int16)ValueW | 0x80070000;
              else
                v9 = ValueW;
            }
          }
          if ( v16 )
            RegCloseKey(phkResult);
          if ( v9 >= 0 )
            v9 = CLSIDFromString(pvData, &pclsid);
        }
        break;
      }
      BytesReturned = 0;
      if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
        goto LABEL_45;
      v9 = 0;
      pdnDevInst = BytesReturned;
    }
  }
  v26 = 0LL;
  if ( v9 >= 0 )
  {
    v9 = sub_180059254(&pclsid, 0LL, 1u, 1, 2, (IID *)&stru_1806375E0, &v26);
    if ( v9 >= 0 )
    {
      *a3 = 1;
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, WCHAR *, __int64))(*(_QWORD *)v26 + 24LL))(v26, a2, Buffer, 5LL);
    }
  }
  LocalFree(v12);
  sub_1800E2310((__int64 *)&v26);
LABEL_73:
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return (unsigned int)v9;
}
