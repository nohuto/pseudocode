/*
 * XREFs of ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x180383D68
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x180376F38 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall CapabilityUtils::DoesClassHaveProperty(
        const wchar_t *pszDeviceInterfaceClassGuid,
        unsigned int dwPropertyValue,
        bool *pfHasProperty)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  LSTATUS ValueW; // eax
  unsigned int dwPropertyMask; // [rsp+40h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shList; // [rsp+48h] [rbp-10h] BYREF
  unsigned int dwPropertiesSize; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shList);
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess\\Classes",
         0,
         0x20119u,
         &shList._obj);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    v7 = 0;
    dwPropertiesSize = 4;
    ValueW = RegGetValueW(
               shList._obj,
               pszDeviceInterfaceClassGuid,
               L"Properties",
               0x10u,
               0LL,
               &dwPropertyMask,
               &dwPropertiesSize);
    if ( ValueW )
    {
      if ( ValueW == 2 )
      {
        v7 = 0;
        *pfHasProperty = 0;
      }
      else if ( ValueW > 0 )
      {
        v7 = (unsigned __int16)ValueW | 0x80070000;
      }
      else
      {
        v7 = ValueW;
      }
    }
    else
    {
      *pfHasProperty = (dwPropertyValue & dwPropertyMask) == dwPropertyValue;
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shList);
  return v7;
}
