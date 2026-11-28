/*
 * XREFs of ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800AC820
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AFAC (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A7194 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall GetNetAdapterDriverProperty(const struct _GUID *a1, struct _DEVPROPKEY *a2, unsigned __int16 **a3)
{
  int v4; // ebx
  char v5; // r15
  HDEVINFO ClassDevsW; // rdi
  DWORD v7; // r12d
  DWORD i; // edx
  HKEY v9; // r14
  signed int v10; // eax
  signed int v11; // eax
  signed int LastError; // eax
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+44h] [rbp-BCh] BYREF
  DEVPROPTYPE PropertyType; // [rsp+48h] [rbp-B8h] BYREF
  DEVPROPKEY *PropertyKey; // [rsp+50h] [rbp-B0h]
  unsigned __int16 **v18; // [rsp+58h] [rbp-A8h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+60h] [rbp-A0h] BYREF
  IID iid; // [rsp+80h] [rbp-80h] BYREF
  OLECHAR Data[40]; // [rsp+90h] [rbp-70h] BYREF
  IMalloc PropertyBuffer[64]; // [rsp+E0h] [rbp-20h] BYREF

  *a3 = 0LL;
  v18 = a3;
  PropertyKey = a2;
  v4 = -2147024809;
  memset(&DeviceInfoData, 0, sizeof(DeviceInfoData));
  v5 = 0;
  ClassDevsW = SetupDiGetClassDevsW(&GUID_DEVINTERFACE_NET, 0LL, 0LL, 0x12u);
  if ( ClassDevsW == (HDEVINFO)-1LL )
  {
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
  }
  else
  {
    v7 = 0;
    DeviceInfoData.cbSize = 32;
    for ( i = 0; SetupDiEnumDeviceInfo(ClassDevsW, i, &DeviceInfoData); i = v7 )
    {
      v9 = SetupDiOpenDevRegKey(ClassDevsW, &DeviceInfoData, 1u, 0, 2u, 0x20019u);
      if ( v9 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
      {
        Type = 1;
        memset_0(Data, 0, 0x4EuLL);
        cbData = 78;
        if ( RegQueryValueExW(v9, L"NetCfgInstanceId", 0LL, &Type, (LPBYTE)Data, &cbData) )
        {
          v10 = GetLastError();
          v4 = (unsigned __int16)v10 | 0x80070000;
          if ( v10 <= 0 )
            v4 = v10;
        }
        else
        {
          v4 = IIDFromString(Data, &iid);
          if ( v4 >= 0 && *(_QWORD *)&iid.Data1 == *(_QWORD *)&a1->Data1 && *(_QWORD *)iid.Data4 == *(_QWORD *)a1->Data4 )
          {
            PropertyType = 0;
            memset_0(PropertyBuffer, 0, sizeof(PropertyBuffer));
            if ( SetupDiGetDevicePropertyW(
                   ClassDevsW,
                   &DeviceInfoData,
                   PropertyKey,
                   &PropertyType,
                   (PBYTE)PropertyBuffer,
                   0x200u,
                   0LL,
                   0) )
            {
              v4 = CoAllocString(PropertyBuffer, v18);
            }
            else
            {
              v11 = GetLastError();
              v4 = (unsigned __int16)v11 | 0x80070000;
              if ( v11 <= 0 )
                v4 = v11;
            }
            RegCloseKey(v9);
            v5 = 1;
            break;
          }
        }
        RegCloseKey(v9);
      }
      ++v7;
    }
    SetupDiDestroyDeviceInfoList(ClassDevsW);
    if ( !v5 )
      return (unsigned int)-2147024894;
  }
  return (unsigned int)v4;
}
